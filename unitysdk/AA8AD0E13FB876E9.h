#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AA8AD0E13FB876E9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B93280)

inline static constexpr unsigned int AA8AD0E13FB876E9_TypeDefinitionIndex = 20691;

struct alignas(8) AA8AD0E13FB876E9
{
	::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>* B3D271288425E9AB; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AA8AD0E13FB876E9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
