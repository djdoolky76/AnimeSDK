#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMMOIAKIBMC.h"
#include "unitysdk/BMMOIAKIBMC_INOBNCOPDOM.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

class HFFOKPAKMHL;

#define HOJNCBPJHLN_CIAPABEHKCM_OFFSET UNITYSDK_OFFSET(0x130717A0)
#define HOJNCBPJHLN_FFNMGHMCFMO_OFFSET UNITYSDK_OFFSET(0x13071790)
#define HOJNCBPJHLN_OKBDKDGLHAE_OFFSET UNITYSDK_OFFSET(0x13071820)
#define HOJNCBPJHLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x130717B0)
#define HOJNCBPJHLN__CTOR_OFFSET UNITYSDK_OFFSET(0x13071980)

inline static constexpr unsigned int HOJNCBPJHLN_TypeDefinitionIndex = 41059;

class HOJNCBPJHLN : public ::BMMOIAKIBMC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJNCBPJHLN__CTOR_OFFSET))(this);
	}

	::BMMOIAKIBMC_INOBNCOPDOM FFNMGHMCFMO()
	{
		return ((::BMMOIAKIBMC_INOBNCOPDOM(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJNCBPJHLN_FFNMGHMCFMO_OFFSET))(this);
	}

	::System::Boolean CIAPABEHKCM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOJNCBPJHLN_CIAPABEHKCM_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + HOJNCBPJHLN_PJOICDKBJKE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}

	::HFFOKPAKMHL* OKBDKDGLHAE(::MoleMole::UICameraAtom DPMCPOFBHOL, ::MoleMole::UICameraAtom LIDHGAKPLJG)
	{
		return ((::HFFOKPAKMHL*(*)(::PVOID, ::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + HOJNCBPJHLN_OKBDKDGLHAE_OFFSET))(this, DPMCPOFBHOL, LIDHGAKPLJG);
	}
};
