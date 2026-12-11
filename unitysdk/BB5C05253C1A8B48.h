#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB5C05253C1A8B48_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0x88D9260)
#define BB5C05253C1A8B48_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x88D9060)
#define BB5C05253C1A8B48_B386F281961E62FC_OFFSET UNITYSDK_OFFSET(0x88D9020)
#define BB5C05253C1A8B48_ED4D3FF1A10601FE_OFFSET UNITYSDK_OFFSET(0x88D9010)
#define BB5C05253C1A8B48_F31C8A86592B4205_OFFSET UNITYSDK_OFFSET(0x88D9030)
#define BB5C05253C1A8B48__CTOR_OFFSET UNITYSDK_OFFSET(0x88D9040)

inline static constexpr unsigned int BB5C05253C1A8B48_TypeDefinitionIndex = 19613;

struct alignas(4) BB5C05253C1A8B48
{
	::UnityEngine::Vector3 BD72F6DF20EC2A92; // 0x10
	::UnityEngine::Quaternion B72AD216761A5FF8; // 0x1C

	::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48__CTOR_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::System::Void ED4D3FF1A10601FE(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48_ED4D3FF1A10601FE_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B386F281961E62FC(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48_B386F281961E62FC_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Quaternion F31C8A86592B4205()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48_F31C8A86592B4205_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BB5C05253C1A8B48_A10BE4298D0D0A95_OFFSET))(this);
	}
};
