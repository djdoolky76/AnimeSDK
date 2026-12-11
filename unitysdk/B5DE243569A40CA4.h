#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B5DE243569A40CA4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB758B40)

inline static constexpr unsigned int B5DE243569A40CA4_TypeDefinitionIndex = 8652;

struct alignas(8) B5DE243569A40CA4
{
	::System::Action_2<::miHoYo::HYG::Entities::Entity, ::System::Single>* F6C1B80D4398B08C; // 0x10
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* AD7BEBD885E6ED86; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B5DE243569A40CA4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
