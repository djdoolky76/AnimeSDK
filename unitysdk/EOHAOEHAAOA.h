#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIFJNBKJJEF.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

#define EOHAOEHAAOA_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x171A8310)
#define EOHAOEHAAOA__CTOR_OFFSET UNITYSDK_OFFSET(0x171A8420)

inline static constexpr unsigned int EOHAOEHAAOA_TypeDefinitionIndex = 43911;

class EOHAOEHAAOA : public ::NIFJNBKJJEF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOHAOEHAAOA__CTOR_OFFSET))(this);
	}

	::System::Boolean LNGEAACMLEP(::System::Single JIFKLPMPILA, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + EOHAOEHAAOA_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA, HCBPNBALCGF);
	}
};
