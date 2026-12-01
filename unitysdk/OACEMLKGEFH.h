#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"
#include "unitysdk/DKBHIPOBIJC.h"

class FCLBJEMOCFP;
class LJJOGGAINIE;

#define OACEMLKGEFH_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x11834750)
#define OACEMLKGEFH_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x11834640)
#define OACEMLKGEFH_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x11834810)
#define OACEMLKGEFH_JHKPPAKIALM_OFFSET UNITYSDK_OFFSET(0x118348A0)
#define OACEMLKGEFH_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x118348F0)
#define OACEMLKGEFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11834320)
#define OACEMLKGEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x118347D0)

inline static constexpr unsigned int OACEMLKGEFH_TypeDefinitionIndex = 41281;

class OACEMLKGEFH : public ::PPIELFNCOMP
{
public:
	::LJJOGGAINIE* DLKLAFDCLNO; // 0x38
	::FCLBJEMOCFP* EFKFKCKEKIJ; // 0x40
	::System::Single BGNKCAKEHEG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void JHKPPAKIALM(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + OACEMLKGEFH_JHKPPAKIALM_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACEMLKGEFH_LHNHHEDFPIK_OFFSET))(this);
	}
};
