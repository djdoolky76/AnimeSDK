#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B41816A91A54F9B0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC54BA20)
#define B41816A91A54F9B0__CTOR_OFFSET UNITYSDK_OFFSET(0xC54BA00)

inline static constexpr unsigned int B41816A91A54F9B0_TypeDefinitionIndex = 1457;

struct alignas(8) B41816A91A54F9B0
{
	::UnityEngine::Vector3 B094F48855A283E0; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* BD03FD58C417D71E; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 B094F48855A283E0, ::System::Action_1<::System::Boolean>* BD03FD58C417D71E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + B41816A91A54F9B0__CTOR_OFFSET))(this, B094F48855A283E0, BD03FD58C417D71E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B41816A91A54F9B0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
