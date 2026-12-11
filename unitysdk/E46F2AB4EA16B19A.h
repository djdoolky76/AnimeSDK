#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E46F2AB4EA16B19A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE473D0)
#define E46F2AB4EA16B19A__CTOR_OFFSET UNITYSDK_OFFSET(0xAE473B0)

inline static constexpr unsigned int E46F2AB4EA16B19A_TypeDefinitionIndex = 5423;

struct alignas(8) E46F2AB4EA16B19A
{
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* E05128E70B144CF0; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 E195662459BB85EA, ::System::Action_1<::System::Boolean>* E72EDA4EF58A5DCB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E46F2AB4EA16B19A__CTOR_OFFSET))(this, E195662459BB85EA, E72EDA4EF58A5DCB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E46F2AB4EA16B19A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
