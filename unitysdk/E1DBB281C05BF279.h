#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A901386E0A7D206C.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowJumpDispatchResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1DBB281C05BF279_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xD3DEDA0)
#define E1DBB281C05BF279_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3DECE0)
#define E1DBB281C05BF279_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xD3DECD0)
#define E1DBB281C05BF279_EE8ECC3EB03EC9D4_OFFSET UNITYSDK_OFFSET(0xD3DEF60)
#define E1DBB281C05BF279__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DEF80)

inline static constexpr unsigned int E1DBB281C05BF279_TypeDefinitionIndex = 18337;

struct alignas(4) E1DBB281C05BF279
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::A901386E0A7D206C BD57DD371EE425A5; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::A901386E0A7D206C A92A0A9E01FA6BEC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::A901386E0A7D206C))((::PBYTE)hIl2Cpp + E1DBB281C05BF279__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, A92A0A9E01FA6BEC);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E1DBB281C05BF279_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1DBB281C05BF279_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::FollowJumpDispatchResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::FollowJumpDispatchResult&))((::PBYTE)hIl2Cpp + E1DBB281C05BF279_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::A901386E0A7D206C EE8ECC3EB03EC9D4()
	{
		return ((::A901386E0A7D206C(*)(::PVOID))((::PBYTE)hIl2Cpp + E1DBB281C05BF279_EE8ECC3EB03EC9D4_OFFSET))(this);
	}
};
