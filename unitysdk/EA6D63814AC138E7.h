#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA6D63814AC138E7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD075C00)

inline static constexpr unsigned int EA6D63814AC138E7_TypeDefinitionIndex = 17091;

struct alignas(4) EA6D63814AC138E7
{
	::System::UInt32 FA16A60531B2FF62; // 0x10
	::System::Boolean E5800D9407A2D9A2; // 0x14
	::System::Boolean A922CF362F7B9389; // 0x15
	::System::Boolean AA312D102E69B8E6; // 0x16

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA6D63814AC138E7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
