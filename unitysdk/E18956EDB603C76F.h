#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E18956EDB603C76F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA14C3F0)
#define E18956EDB603C76F_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xA14C550)
#define E18956EDB603C76F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA14C3E0)
#define E18956EDB603C76F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA14C390)
#define E18956EDB603C76F_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xA14C3A0)

inline static constexpr unsigned int E18956EDB603C76F_TypeDefinitionIndex = 23921;

struct alignas(4) E18956EDB603C76F
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E18956EDB603C76F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	static ::UnityEngine::Vector3 E554D7A34D50AE50()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + E18956EDB603C76F_E554D7A34D50AE50_OFFSET))();
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E18956EDB603C76F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E18956EDB603C76F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E18956EDB603C76F_A988DC1728805187_OFFSET))(this);
	}
};
