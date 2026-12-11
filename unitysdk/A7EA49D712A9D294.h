#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A7EA49D712A9D294_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5191A0)
#define A7EA49D712A9D294_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xB5190E0)
#define A7EA49D712A9D294_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB519350)
#define A7EA49D712A9D294_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB519340)
#define A7EA49D712A9D294_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xB519300)

inline static constexpr unsigned int A7EA49D712A9D294_TypeDefinitionIndex = 7768;

struct alignas(4) A7EA49D712A9D294
{
	::UnityEngine::Quaternion F3CF55BEF90CFF0E; // 0x10

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7EA49D712A9D294_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A7EA49D712A9D294_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	static ::UnityEngine::Quaternion E554D7A34D50AE50()
	{
		return ((::UnityEngine::Quaternion(*)())((::PBYTE)hIl2Cpp + A7EA49D712A9D294_E554D7A34D50AE50_OFFSET))();
	}

	::UnityEngine::Quaternion BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + A7EA49D712A9D294_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + A7EA49D712A9D294_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
