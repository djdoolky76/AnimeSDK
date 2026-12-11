#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B02E85195131A7A3_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBB56B90)

inline static constexpr unsigned int B02E85195131A7A3_TypeDefinitionIndex = 10030;

struct alignas(8) B02E85195131A7A3
{
	::System::Action_1<::UnityEngine::Transform*>* B3D271288425E9AB; // 0x10
	::System::Boolean B811794FFF463A4D; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B02E85195131A7A3_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
