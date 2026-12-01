#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/ProjectileTraitConfig.h"

namespace System { class String; }

#define KPKLGMDOFOB_CALCJAIJNHE_KAMFAKGHOPO_OFFSET UNITYSDK_OFFSET(0x10BCDCA0)
#define KPKLGMDOFOB_CALCJAIJNHE__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCDC90)

inline static constexpr unsigned int KPKLGMDOFOB_CALCJAIJNHE_TypeDefinitionIndex = 47492;

class KPKLGMDOFOB_CALCJAIJNHE : public ::System::Object
{
public:
	::System::String* EBGKKJBBJPC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CALCJAIJNHE__CTOR_OFFSET))(this);
	}

	::System::Boolean KAMFAKGHOPO(::MoleMole::Config::ProjectileTraitConfig NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::ProjectileTraitConfig))((::PBYTE)hIl2Cpp + KPKLGMDOFOB_CALCJAIJNHE_KAMFAKGHOPO_OFFSET))(this, NLIGAOIEMNM);
	}
};
