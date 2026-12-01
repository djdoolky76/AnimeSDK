#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFBDOGPDHEI.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

#define OHPCNMPJJPC_ACBLNEIGHOK_OFFSET UNITYSDK_OFFSET(0x148A2EC0)
#define OHPCNMPJJPC_AJFCLDELJNB_OFFSET UNITYSDK_OFFSET(0x148A3670)
#define OHPCNMPJJPC_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x148A3750)
#define OHPCNMPJJPC_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x148A3210)
#define OHPCNMPJJPC__CTOR_OFFSET UNITYSDK_OFFSET(0x148A3660)

inline static constexpr unsigned int OHPCNMPJJPC_TypeDefinitionIndex = 81760;

class OHPCNMPJJPC : public ::FFBDOGPDHEI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPCNMPJJPC__CTOR_OFFSET))(this);
	}

	::MoleMole::UICameraAtom ACBLNEIGHOK(::MoleMole::UICameraAtom EGKIAMPEGMP)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + OHPCNMPJJPC_ACBLNEIGHOK_OFFSET))(this, EGKIAMPEGMP);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + OHPCNMPJJPC_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, HCBPNBALCGF);
	}

	::MoleMole::UICameraAtom AJFCLDELJNB(::MoleMole::UICameraAtom JHCNJMPAMGC)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + OHPCNMPJJPC_AJFCLDELJNB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean DNAKCFCFDIB(::System::Single JHCNJMPAMGC, ::MoleMole::UICameraAtom HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + OHPCNMPJJPC_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
