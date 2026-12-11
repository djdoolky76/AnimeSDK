#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E49EA74FAABCC4E8_A4229C2121C4B5C7_OFFSET UNITYSDK_OFFSET(0x8B06090)
#define E49EA74FAABCC4E8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B05EF0)
#define E49EA74FAABCC4E8_B570F62D911802AF_OFFSET UNITYSDK_OFFSET(0x8B060A0)
#define E49EA74FAABCC4E8__CTOR_OFFSET UNITYSDK_OFFSET(0x8B05EE0)

inline static constexpr unsigned int E49EA74FAABCC4E8_TypeDefinitionIndex = 20501;

struct alignas(4) E49EA74FAABCC4E8
{
	::UnityEngine::Vector3 AB5CA30F31A5D235; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 EF89EF3C2D488941)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E49EA74FAABCC4E8__CTOR_OFFSET))(this, EF89EF3C2D488941);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E49EA74FAABCC4E8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A4229C2121C4B5C7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E49EA74FAABCC4E8_A4229C2121C4B5C7_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 B570F62D911802AF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E49EA74FAABCC4E8_B570F62D911802AF_OFFSET))(this);
	}
};
