#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AC2FCAAC4A134200.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPosture.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E64042360A7EA7A2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E2F460)

inline static constexpr unsigned int E64042360A7EA7A2_TypeDefinitionIndex = 23109;

struct alignas(8) E64042360A7EA7A2
{
	::miHoYo::HYG::Entities::ToolPosture F1CFACF919470E5B; // 0x10
	::System::Boolean FC3217850ECD4789; // 0x11
	::System::Byte _padding0[0x6];
	::System::Action_1<::AC2FCAAC4A134200>* F5FC506DAB8B5AA0; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E64042360A7EA7A2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
