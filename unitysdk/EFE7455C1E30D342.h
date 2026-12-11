#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EFE7455C1E30D342_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9C09630)
#define EFE7455C1E30D342_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0x9C09560)
#define EFE7455C1E30D342_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9C09510)
#define EFE7455C1E30D342_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9C09790)
#define EFE7455C1E30D342_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0x9C09520)

inline static constexpr unsigned int EFE7455C1E30D342_TypeDefinitionIndex = 22459;

struct alignas(4) EFE7455C1E30D342
{
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + EFE7455C1E30D342_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	static ::UnityEngine::Vector3 E554D7A34D50AE50()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + EFE7455C1E30D342_E554D7A34D50AE50_OFFSET))();
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFE7455C1E30D342_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EFE7455C1E30D342_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EFE7455C1E30D342_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
