#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F932CF466C6A2F1D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAFC7440)
#define F932CF466C6A2F1D__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC75D0)

inline static constexpr unsigned int F932CF466C6A2F1D_TypeDefinitionIndex = 5769;

struct alignas(4) F932CF466C6A2F1D
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10

	::System::Void _ctor(::System::Boolean AF1D9C22364A1652)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F932CF466C6A2F1D__CTOR_OFFSET))(this, AF1D9C22364A1652);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F932CF466C6A2F1D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
