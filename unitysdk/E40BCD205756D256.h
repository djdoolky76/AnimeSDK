#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E40BCD205756D256_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xA409A70)
#define E40BCD205756D256_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA4099C0)
#define E40BCD205756D256_E1E0C885A1941635_OFFSET UNITYSDK_OFFSET(0xA409C30)
#define E40BCD205756D256_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xA4099B0)
#define E40BCD205756D256__CTOR_OFFSET UNITYSDK_OFFSET(0xA409C20)

inline static constexpr unsigned int E40BCD205756D256_TypeDefinitionIndex = 24826;

struct alignas(4) E40BCD205756D256
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::Boolean F795EE274259BF81; // 0x11

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::Boolean A0FCFE6D041AE44E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::Boolean))((::PBYTE)hIl2Cpp + E40BCD205756D256__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, A0FCFE6D041AE44E);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + E40BCD205756D256_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E40BCD205756D256_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + E40BCD205756D256_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean E1E0C885A1941635()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E40BCD205756D256_E1E0C885A1941635_OFFSET))(this);
	}
};
