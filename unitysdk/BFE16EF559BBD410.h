#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/AppraisalTableEffectType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFE16EF559BBD410_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC334A0)

inline static constexpr unsigned int BFE16EF559BBD410_TypeDefinitionIndex = 4578;

struct alignas(4) BFE16EF559BBD410
{
	::System::UInt32 FBE00C349C097BEC; // 0x10
	::miHoYo::HYG::Entities::AppraisalTableEffectType EF226163A9D7AE1B; // 0x14
	::System::UInt32 BFFCB5758B138699; // 0x18
	::System::Boolean A9AB051DFA4C01EC; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single FB57ECAA35AC57D6; // 0x20
	::System::Boolean AC6683BF5A04AD12; // 0x24

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFE16EF559BBD410_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
