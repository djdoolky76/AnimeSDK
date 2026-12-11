#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED9C9C059B4FD9C0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA6E0AF0)
#define ED9C9C059B4FD9C0__CTOR_OFFSET UNITYSDK_OFFSET(0xA6E0AE0)

inline static constexpr unsigned int ED9C9C059B4FD9C0_TypeDefinitionIndex = 25732;

struct alignas(4) ED9C9C059B4FD9C0
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::UnityEngine::Vector2 E195662459BB85EA; // 0x14
	::System::Boolean EBE67B062D5BB05F; // 0x1C

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::UnityEngine::Vector2 E195662459BB85EA, ::System::Boolean EBE67B062D5BB05F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + ED9C9C059B4FD9C0__CTOR_OFFSET))(this, AF861BD530DB4C30, E195662459BB85EA, EBE67B062D5BB05F);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED9C9C059B4FD9C0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
