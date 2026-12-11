#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BE12880221492F33_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD503600)

inline static constexpr unsigned int BE12880221492F33_TypeDefinitionIndex = 18931;

struct alignas(8) BE12880221492F33
{
	::miHoYo::HYG::GameplayTags::GameplayTag B6036FAAF09EC523; // 0x10
	::System::Boolean A53EC46B47EAC3F4; // 0x14
	::System::Boolean AF79C103FAF997D2; // 0x15
	::System::Byte _padding0[0x2];
	::System::Action_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData>* EEDD0E94CC129325; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE12880221492F33_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
