#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E55BC2658DF1CD09_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB542830)
#define E55BC2658DF1CD09__CTOR_OFFSET UNITYSDK_OFFSET(0xB5429D0)

inline static constexpr unsigned int E55BC2658DF1CD09_TypeDefinitionIndex = 7848;

struct alignas(4) E55BC2658DF1CD09
{
	::System::UInt32 E5C466CC5D6C342E; // 0x10
	::System::UInt32 A2E4177988A33173; // 0x14
	::System::UInt32 BD0AAA62F88136A4; // 0x18

	::System::Void _ctor(::System::UInt32 B7F7047D7AD80E8D, ::System::UInt32 AFD708DF7DF2867A, ::System::UInt32 BF05066D507337B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E55BC2658DF1CD09__CTOR_OFFSET))(this, B7F7047D7AD80E8D, AFD708DF7DF2867A, BF05066D507337B1);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E55BC2658DF1CD09_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
