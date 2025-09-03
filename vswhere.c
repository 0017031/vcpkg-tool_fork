// cl.exe vswhere.c  /link  /NODEFAULTLIB  /ENTRY:main  Kernel32.lib

//#include <windows.h>
//d:\m12\vs2022_17.14\VC\Tools\MSVC\14.44.35207\bin\Hostx86\x86\cl.EXE
/**
1. how vswhere.exe is decided:
	D:\don_t_sync\vcpkg-tool\src\vcpkg\visualstudio.cpp
		// set "ProgramFiles(x86)=D:\Program Files (x86)"
		const auto& program_files_32_bit = get_program_files_32_bit().value_or_exit(VCPKG_LINE_INFO);
        const Path vswhere_exe = program_files_32_bit / "Microsoft Visual Studio" / "Installer" / "vswhere.exe";
		
2. I can change local process envirable, and put a customized vswhere.exe under d: drive's folder, and use the original vckpg.exe
		// set "ProgramFiles(x86)=D:\Program Files (x86)"
		
3. vcvars batch
d:\m12\vs2022_17.14\VC\Auxiliary\Build\vcvarsall.bat
	IF /I "%~2"=="x86" (
		call d:\m12\vs2022_17.14\x86_setup.bat
	) ELSE (
		call d:\m12\vs2022_17.14\x64_setup.bat
	)
D:\m12\vs2022_17.14\VC\Auxiliary\Build\vcvars32.bat
	call d:\m12\vs2022_17.14\x86_setup.bat
	
D:\m12\vs2022_17.14\VC\Auxiliary\Build\vcvars64.bat
	call d:\m12\vs2022_17.14\x64_setup.bat

*/

#include <stdio.h>
int main() {
    const char* xmlBody =
	"<?xml version=\"1.0\"?>\n"
        "<instances>\n"
        "  <instance>\n"
        "    <instanceId>VisualStudio.17.14</instanceId>\n"
        "    <installationPath>D:\\m12\\vs2022_17.14</installationPath>\n"
        "    <installationVersion>17.14</installationVersion>\n"
		"    <isPrerelease>0</isPrerelease>\n"
        "  </instance>\n"
        "</instances>\n";

    // HANDLE hStdOut = GetStdHandle(STD_OUTPUT_HANDLE);
    // DWORD written;
    // WriteConsoleA(hStdOut, xmlBody, lstrlenA(xmlBody), &written, NULL);
	printf("%s", xmlBody);
    return 0;
}

