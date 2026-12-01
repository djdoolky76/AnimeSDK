#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APCFGPCOMOE.h"
#include "unitysdk/BINCDPGPDDI.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define CIDCKKPPFPA_JNGGODCBOMA_OFFSET UNITYSDK_OFFSET(0x12971100)
#define CIDCKKPPFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x129710A0)

inline static constexpr unsigned int CIDCKKPPFPA_TypeDefinitionIndex = 86461;

class CIDCKKPPFPA : public ::APCFGPCOMOE
{
public:
	::BINCDPGPDDI JICICPNHBCL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDCKKPPFPA__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle JNGGODCBOMA()
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + CIDCKKPPFPA_JNGGODCBOMA_OFFSET))(this);
	}
};
