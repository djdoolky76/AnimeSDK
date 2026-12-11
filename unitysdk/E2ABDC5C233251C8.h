#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E2ABDC5C233251C8_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xB28FF00)
#define E2ABDC5C233251C8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB28FE50)
#define E2ABDC5C233251C8_FC26217EFF46C460_OFFSET UNITYSDK_OFFSET(0xB28FE40)
#define E2ABDC5C233251C8_FFF90087E845784B_OFFSET UNITYSDK_OFFSET(0xB2900C0)
#define E2ABDC5C233251C8__CTOR_OFFSET UNITYSDK_OFFSET(0xB2900D0)

inline static constexpr unsigned int E2ABDC5C233251C8_TypeDefinitionIndex = 6891;

struct alignas(4) E2ABDC5C233251C8
{
	::System::Single B35F720B3E30715C; // 0x10
	::System::Single A5651DFE7EC34B66; // 0x14

	::System::Void _ctor(::System::Single E88D248FCFA01754, ::System::Single B62FF7703E360D64)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E2ABDC5C233251C8__CTOR_OFFSET))(this, E88D248FCFA01754, B62FF7703E360D64);
	}

	::System::Single FC26217EFF46C460()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E2ABDC5C233251C8_FC26217EFF46C460_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E2ABDC5C233251C8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + E2ABDC5C233251C8_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Single FFF90087E845784B()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E2ABDC5C233251C8_FFF90087E845784B_OFFSET))(this);
	}
};
