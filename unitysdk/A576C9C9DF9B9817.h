#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A576C9C9DF9B9817_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B693E0)
#define A576C9C9DF9B9817_B17D1693F6DCC0D1_OFFSET UNITYSDK_OFFSET(0x8B69670)
#define A576C9C9DF9B9817_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0x8B693C0)
#define A576C9C9DF9B9817__CTOR_OFFSET UNITYSDK_OFFSET(0x8B693D0)

inline static constexpr unsigned int A576C9C9DF9B9817_TypeDefinitionIndex = 20584;

struct alignas(4) A576C9C9DF9B9817
{
	::UnityEngine::Hash128 E4FCB86176CEB4B4; // 0x10
	::miHoYo::HYG::StateMachine::GraphVariant A0332935D3F6F82A; // 0x20

	::System::Void _ctor(::UnityEngine::Hash128 BF030F98E8B14BE7, ::miHoYo::HYG::StateMachine::GraphVariant E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Hash128, ::miHoYo::HYG::StateMachine::GraphVariant))((::PBYTE)hIl2Cpp + A576C9C9DF9B9817__CTOR_OFFSET))(this, BF030F98E8B14BE7, E195662459BB85EA);
	}

	::miHoYo::HYG::StateMachine::GraphVariant BAEB6F642CC908CA()
	{
		return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::PVOID))((::PBYTE)hIl2Cpp + A576C9C9DF9B9817_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A576C9C9DF9B9817_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Hash128 B17D1693F6DCC0D1()
	{
		return ((::UnityEngine::Hash128(*)(::PVOID))((::PBYTE)hIl2Cpp + A576C9C9DF9B9817_B17D1693F6DCC0D1_OFFSET))(this);
	}
};
