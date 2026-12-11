#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class SceneEntitySlotsNotify; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A539627B3C6B43BD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E6EAE0)
#define A539627B3C6B43BD__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6EAD0)

inline static constexpr unsigned int A539627B3C6B43BD_TypeDefinitionIndex = 21580;

struct alignas(8) A539627B3C6B43BD
{
	::Proto::SceneEntitySlotsNotify* E05ADB366E3A07DE; // 0x10

	::System::Void _ctor(::Proto::SceneEntitySlotsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SceneEntitySlotsNotify*))((::PBYTE)hIl2Cpp + A539627B3C6B43BD__CTOR_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A539627B3C6B43BD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
