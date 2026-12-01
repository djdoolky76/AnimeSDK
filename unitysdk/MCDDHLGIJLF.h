#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/LightbarPresetEntry.h"

#define MCDDHLGIJLF_DEJFMFCOKEL_OFFSET UNITYSDK_OFFSET(0x1D357490)
#define MCDDHLGIJLF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D357470)

inline static constexpr unsigned int MCDDHLGIJLF_TypeDefinitionIndex = 39753;

class MCDDHLGIJLF : public ::System::Object
{
public:
	::System::Single GGOMJGMJGEJ; // 0x10
	::System::Single IBELNEBLLPI; // 0x14
	::System::Single EAICKMPBENN; // 0x18
	::System::Single JBMCJDNHNGJ; // 0x1C
	::System::Single FGPHOFKHPKB; // 0x20
	::System::Single PDAMOEECFII; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDDHLGIJLF__CTOR_OFFSET))(this);
	}

	::System::Void DEJFMFCOKEL(::MoleMole::LightbarPresetEntry HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::LightbarPresetEntry))((::PBYTE)hIl2Cpp + MCDDHLGIJLF_DEJFMFCOKEL_OFFSET))(this, HFEKEOAHPJP);
	}
};
