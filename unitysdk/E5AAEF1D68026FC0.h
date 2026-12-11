#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerComponent; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5AAEF1D68026FC0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAC5C820)

inline static constexpr unsigned int E5AAEF1D68026FC0_TypeDefinitionIndex = 4679;

struct alignas(8) E5AAEF1D68026FC0
{
	::System::Boolean FDACC0109E60A5E9; // 0x10
	::System::Byte _padding0[0x7];
	::System::Action_1<::Animancer::AnimancerComponent*>* E72EDA4EF58A5DCB; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5AAEF1D68026FC0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
