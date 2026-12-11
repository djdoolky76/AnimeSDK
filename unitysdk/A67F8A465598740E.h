#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A67F8A465598740E_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xCB10380)
#define A67F8A465598740E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCB102C0)
#define A67F8A465598740E_A83D1C7F6E31448E_OFFSET UNITYSDK_OFFSET(0xCB10530)
#define A67F8A465598740E_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xCB102B0)
#define A67F8A465598740E__CTOR_OFFSET UNITYSDK_OFFSET(0xCB10540)

inline static constexpr unsigned int A67F8A465598740E_TypeDefinitionIndex = 15389;

struct alignas(4) A67F8A465598740E
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::System::UInt32 F4F7C6EEEF767309; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::System::UInt32 F4BA1008F3DD2ED1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::System::UInt32))((::PBYTE)hIl2Cpp + A67F8A465598740E__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, F4BA1008F3DD2ED1);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + A67F8A465598740E_EA8651BF27CC47C8_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A67F8A465598740E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + A67F8A465598740E_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::UInt32 A83D1C7F6E31448E()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + A67F8A465598740E_A83D1C7F6E31448E_OFFSET))(this);
	}
};
