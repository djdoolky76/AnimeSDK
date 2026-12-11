#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MovementSourceType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B467B4B6A0317DFA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC17C390)
#define B467B4B6A0317DFA__CTOR_OFFSET UNITYSDK_OFFSET(0xC17C500)

inline static constexpr unsigned int B467B4B6A0317DFA_TypeDefinitionIndex = 11771;

struct alignas(4) B467B4B6A0317DFA
{
	::miHoYo::HYG::Entities::MovementSourceType B0DC33A72CBBF93C; // 0x10
	::System::Boolean E0A02841C6A7A941; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::MovementSourceType E98ECB21E1E98506, ::System::Boolean E7BEFCBB3F470853)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MovementSourceType, ::System::Boolean))((::PBYTE)hIl2Cpp + B467B4B6A0317DFA__CTOR_OFFSET))(this, E98ECB21E1E98506, E7BEFCBB3F470853);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B467B4B6A0317DFA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
