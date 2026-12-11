#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F0B6B46FB76B1F45_A4229C2121C4B5C7_OFFSET UNITYSDK_OFFSET(0xCA3E060)
#define F0B6B46FB76B1F45_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA3E070)
#define F0B6B46FB76B1F45_B570F62D911802AF_OFFSET UNITYSDK_OFFSET(0xCA3E220)
#define F0B6B46FB76B1F45__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3E210)

inline static constexpr unsigned int F0B6B46FB76B1F45_TypeDefinitionIndex = 15296;

struct alignas(4) F0B6B46FB76B1F45
{
	::UnityEngine::Vector3 AB5CA30F31A5D235; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 E1403A6A61B506BD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F0B6B46FB76B1F45__CTOR_OFFSET))(this, E1403A6A61B506BD);
	}

	::System::Void A4229C2121C4B5C7(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F0B6B46FB76B1F45_A4229C2121C4B5C7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F0B6B46FB76B1F45_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 B570F62D911802AF()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F0B6B46FB76B1F45_B570F62D911802AF_OFFSET))(this);
	}
};
