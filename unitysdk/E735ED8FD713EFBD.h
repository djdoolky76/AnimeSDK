#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::AI { class NavMeshPath; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E735ED8FD713EFBD_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA8F2960)
#define E735ED8FD713EFBD_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA8F2950)
#define E735ED8FD713EFBD_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA8F2AE0)
#define E735ED8FD713EFBD__CTOR_OFFSET UNITYSDK_OFFSET(0xA8F2AF0)

inline static constexpr unsigned int E735ED8FD713EFBD_TypeDefinitionIndex = 3528;

struct alignas(8) E735ED8FD713EFBD
{
	::UnityEngine::Vector3 B7AE6717DF8D0848; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::AI::NavMeshPath* F4DC746A189271F1; // 0x20
	::System::Boolean F3CF55BEF90CFF0E; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::AI::NavMeshPath* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::AI::NavMeshPath*))((::PBYTE)hIl2Cpp + E735ED8FD713EFBD__CTOR_OFFSET))(this, AF78CCBDE604A425, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E735ED8FD713EFBD_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E735ED8FD713EFBD_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E735ED8FD713EFBD_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
