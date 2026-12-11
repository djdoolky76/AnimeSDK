#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E65A4E0BD46C7ABF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC177010)
#define E65A4E0BD46C7ABF__CTOR_OFFSET UNITYSDK_OFFSET(0xC177000)

inline static constexpr unsigned int E65A4E0BD46C7ABF_TypeDefinitionIndex = 11761;

struct alignas(4) E65A4E0BD46C7ABF
{
	::miHoYo::HYG::Entities::MovementSourceType B0DC33A72CBBF93C; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::MovementSourceType E98ECB21E1E98506)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MovementSourceType))((::PBYTE)hIl2Cpp + E65A4E0BD46C7ABF__CTOR_OFFSET))(this, E98ECB21E1E98506);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E65A4E0BD46C7ABF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
