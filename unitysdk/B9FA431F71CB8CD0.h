#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B9FA431F71CB8CD0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5D47C0)
#define B9FA431F71CB8CD0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB5D47B0)
#define B9FA431F71CB8CD0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB5D4970)

inline static constexpr unsigned int B9FA431F71CB8CD0_TypeDefinitionIndex = 8107;

struct alignas(4) B9FA431F71CB8CD0
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + B9FA431F71CB8CD0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B9FA431F71CB8CD0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B9FA431F71CB8CD0_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
