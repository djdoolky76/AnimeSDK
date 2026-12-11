#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FC3E606B2603BAB6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB075570)
#define FC3E606B2603BAB6__CTOR_OFFSET UNITYSDK_OFFSET(0xB075560)

inline static constexpr unsigned int FC3E606B2603BAB6_TypeDefinitionIndex = 6067;

struct alignas(8) FC3E606B2603BAB6
{
	::System::Single E4197CE2C1EB4F2D; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* AC076349D84DE1D2; // 0x18

	::System::Void _ctor(::System::Single E4197CE2C1EB4F2D, ::System::Action* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + FC3E606B2603BAB6__CTOR_OFFSET))(this, E4197CE2C1EB4F2D, AC076349D84DE1D2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FC3E606B2603BAB6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
