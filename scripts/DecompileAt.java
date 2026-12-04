import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionManager;
import ghidra.program.model.symbol.SourceType;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class DecompileAt extends GhidraScript {

	@Override
	public void run() throws Exception {
		String outPath = getScriptArgs()[0];
		PrintWriter out = new PrintWriter(new FileWriter(new File(outPath)));
		FunctionManager fm = currentProgram.getFunctionManager();
		DecompInterface decomp = new DecompInterface();
		decomp.openProgram(currentProgram);
		for (int i = 1; i < getScriptArgs().length; i++) {
			Address addr = toAddr(getScriptArgs()[i]);
			Function f = fm.getFunctionAt(addr);
			if (f == null) {
				try {
					f = fm.createFunction(null, addr, new AddressSet(addr),
						SourceType.USER_DEFINED);
					out.println("// created function at " + addr);
				}
				catch (Exception e) {
					out.println("// FAILED to create function at " + addr + ": " + e);
					continue;
				}
			}
			out.println("// ===== " + f.getName() + " @ " + addr + " size="
					+ f.getBody().getNumAddresses() + " =====");
			DecompileResults res = decomp.decompileFunction(f, 60, monitor);
			if (res != null && res.getDecompiledFunction() != null) {
				out.println(res.getDecompiledFunction().getC());
			}
			else {
				out.println("// DECOMPILE FAILED, error: "
						+ (res == null ? "null" : res.getErrorMessage()));
			}
			out.println();
		}
		out.close();
		decomp.dispose();
		println("DecompileAt done -> " + outPath);
	}
}
