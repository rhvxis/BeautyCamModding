import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DisasmRange extends GhidraScript {

	@Override
	public void run() throws Exception {
		String outPath = getScriptArgs()[0];
		PrintWriter out = new PrintWriter(new FileWriter(new File(outPath)));
		for (int i = 1; i + 1 < getScriptArgs().length; i += 2) {
			Address start = toAddr(getScriptArgs()[i]);
			Address end = toAddr(getScriptArgs()[i + 1]);
			out.println("### disassembly " + start + " .. " + end + " ###");
			Address a = start;
			int guard = 0;
			while (a.compareTo(end) <= 0 && guard++ < 200) {
				if (!disassemble(a)) {
					out.println(a + "  <could not disassemble>");
					break;
				}
				Instruction ins =
					currentProgram.getListing().getInstructionAt(a);
				if (ins == null) {
					break;
				}
				a = a.add(ins.getLength());
			}
			InstructionIterator it =
				currentProgram.getListing().getInstructions(start, true);
			while (it.hasNext()) {
				Instruction ins = it.next();
				if (ins.getAddress().compareTo(end) > 0) {
					break;
				}
				out.println(ins.getAddress() + "  " + ins.toString());
			}
			out.println();
		}
		out.close();
		println("DisasmRange done -> " + outPath);
	}
}
