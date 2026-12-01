#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/ValueType.h"

#define IPFJECEHGFE_KMAALLGMKJC_OFFSET UNITYSDK_OFFSET(0x87B020)
#define IPFJECEHGFE_NMFJCBEMFOE_OFFSET UNITYSDK_OFFSET(0x395E80)

inline static constexpr unsigned int IPFJECEHGFE_TypeDefinitionIndex = 40012;

struct alignas(4) IPFJECEHGFE
{
	::MoleMole::EntityHandle EDEPBGNNAMF; // 0x10

	::System::Void KMAALLGMKJC(::MoleMole::EntityHandle HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + IPFJECEHGFE_KMAALLGMKJC_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::EntityHandle NMFJCBEMFOE()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + IPFJECEHGFE_NMFJCBEMFOE_OFFSET))(this);
	}
};
