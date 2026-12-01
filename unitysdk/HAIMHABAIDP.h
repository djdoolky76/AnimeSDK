#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

#define HAIMHABAIDP_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x1754BF90)
#define HAIMHABAIDP__CTOR_OFFSET UNITYSDK_OFFSET(0x1754BF80)

inline static constexpr unsigned int HAIMHABAIDP_TypeDefinitionIndex = 92522;

class HAIMHABAIDP : public ::IDOJODJJBEC
{
public:
	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean NJEDNMKJFCM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HAIMHABAIDP__CTOR_OFFSET))(this, PPCDEFABEFD, NJEDNMKJFCM);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + HAIMHABAIDP_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}
};
