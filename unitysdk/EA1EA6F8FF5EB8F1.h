#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EA1EA6F8FF5EB8F1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88276A0)

inline static constexpr unsigned int EA1EA6F8FF5EB8F1_TypeDefinitionIndex = 19329;

struct alignas(8) EA1EA6F8FF5EB8F1
{
	::System::Boolean A903D29ED30602A4; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action* B68FE63E3C4511BA; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EA1EA6F8FF5EB8F1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
