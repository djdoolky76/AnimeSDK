#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"
#include "unitysdk/DKBHIPOBIJC.h"

class FCLBJEMOCFP;
class LJJOGGAINIE;

#define JKGBNHKBEEJ_BOANNGGFJIN_OFFSET UNITYSDK_OFFSET(0xFED3700)
#define JKGBNHKBEEJ_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0xFED3510)
#define JKGBNHKBEEJ_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0xFED3400)
#define JKGBNHKBEEJ_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0xFED3670)
#define JKGBNHKBEEJ_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0xFED35D0)
#define JKGBNHKBEEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFED30E0)
#define JKGBNHKBEEJ__CTOR_OFFSET UNITYSDK_OFFSET(0xFED3590)

inline static constexpr unsigned int JKGBNHKBEEJ_TypeDefinitionIndex = 51804;

class JKGBNHKBEEJ : public ::PPIELFNCOMP
{
public:
	::FCLBJEMOCFP* EFKFKCKEKIJ; // 0x38
	::LJJOGGAINIE* JHAGDKJJMBK; // 0x40
	::System::Single BGNKCAKEHEG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void BOANNGGFJIN(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + JKGBNHKBEEJ_BOANNGGFJIN_OFFSET))(this, MGGDCJKMBEP);
	}
};
