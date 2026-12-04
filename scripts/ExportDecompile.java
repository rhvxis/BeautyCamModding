import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class ExportDecompile extends GhidraScript {

	@Override
	public void run() throws Exception {
		String outDir = getScriptArgs()[0];
		File dir = new File(outDir);
		dir.mkdirs();
		File fnDir = new File(dir, "functions");
		fnDir.mkdirs();

		PrintWriter list = new PrintWriter(new FileWriter(new File(dir, "functions.txt")));
		PrintWriter all = new PrintWriter(new FileWriter(new File(dir, "decompiled_all.c")));
		list.println("# address\tname\tsize(bytes)");
		all.println("/* Decompiled with Ghidra 11.4.2 headless from "
				+ currentProgram.getName() + " */");
		all.println("/* Language: " + currentProgram.getLanguageID() + " */");
		all.println();

		DecompInterface decomp = new DecompInterface();
		decomp.openProgram(currentProgram);
		int ok = 0, failed = 0;
		FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
		while (it.hasNext()) {
			Function f = it.next();
			String name = f.getName();
			String addr = f.getEntryPoint().toString();
			long size = f.getBody().getNumAddresses();
			list.println(addr + "\t" + name + "\t" + size);
			DecompileResults res = decomp.decompileFunction(f, 60, monitor);
			String c = null;
			if (res != null && res.getDecompiledFunction() != null) {
				c = res.getDecompiledFunction().getC();
			}
			if (c != null) {
				ok++;
				all.println("// ===== " + name + " @ " + addr + " =====");
				all.println(c);
				all.println();
				String safe = name.replaceAll("[^A-Za-z0-9_.-]", "_");
				PrintWriter single = new PrintWriter(
						new FileWriter(new File(fnDir, safe + ".c")));
				single.println("// " + name + " @ " + addr);
				single.println(c);
				single.close();
			}
			else {
				failed++;
				all.println("// ===== " + name + " @ " + addr + " : DECOMPILE FAILED =====");
				all.println();
			}
		}
		list.close();
		all.close();
		decomp.dispose();
		println("ExportDecompile: decompiled=" + ok + " failed=" + failed);
	}
}
