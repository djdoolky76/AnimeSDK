#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/ProjectileTraitConfig.h"

namespace System { class String; }

#define KPKLGMDOFOB_BINIBHODGAL_DLPNMDMLKHJ_OFFSET UNITYSDK_OFFSET(0x17E95200)
#define KPKLGMDOFOB_BINIBHODGAL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E951F0)

inline static constexpr unsigned int KPKLGMDOFOB_BINIBHODGAL_TypeDefinitionIndex = 47490;

class KPKLGMDOFOB_BINIBHODGAL : public ::System::Object
{
public:
	::System::String* EBGKKJBBJPC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_BINIBHODGAL__CTOR_OFFSET))(this);
	}

	::System::Boolean DLPNMDMLKHJ(::MoleMole::Config::ProjectileTraitConfig NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ProjectileTraitConfig))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_BINIBHODGAL_DLPNMDMLKHJ_OFFSET))(this, NLIGAOIEMNM);
	}
};
