#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E0151002300F93D4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC919530)

inline static constexpr unsigned int E0151002300F93D4_TypeDefinitionIndex = 14880;

struct alignas(8) E0151002300F93D4
{
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::System::Single>* F6C1B80D4398B08C; // 0x10
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* AD7BEBD885E6ED86; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E0151002300F93D4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
