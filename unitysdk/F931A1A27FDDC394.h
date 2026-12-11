#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E38EF823502033C3.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F931A1A27FDDC394_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA355B00)

inline static constexpr unsigned int F931A1A27FDDC394_TypeDefinitionIndex = 24599;

struct alignas(8) F931A1A27FDDC394
{
	::miHoYo::HYG::GameplayTags::GameplayTag EF5FF9018D1CC276; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::E38EF823502033C3>* E72EDA4EF58A5DCB; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F931A1A27FDDC394_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
