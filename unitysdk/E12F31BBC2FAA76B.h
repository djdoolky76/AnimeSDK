#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E12F31BBC2FAA76B_A6951CCF9171D866_OFFSET UNITYSDK_OFFSET(0xAE68F90)
#define E12F31BBC2FAA76B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE68DE0)
#define E12F31BBC2FAA76B_AAAD54482661B85B_OFFSET UNITYSDK_OFFSET(0xAE68DC0)
#define E12F31BBC2FAA76B_F5542D5C56FE7639_OFFSET UNITYSDK_OFFSET(0xAE68DD0)
#define E12F31BBC2FAA76B_F695DC16AC9133D3_OFFSET UNITYSDK_OFFSET(0xAE68DA0)
#define E12F31BBC2FAA76B__CTOR_OFFSET UNITYSDK_OFFSET(0xAE68FA0)

inline static constexpr unsigned int E12F31BBC2FAA76B_TypeDefinitionIndex = 5506;

struct alignas(4) E12F31BBC2FAA76B
{
	::System::Single F5888F7C52AD2B17; // 0x10
	::UnityEngine::Vector3 A66238303447429C; // 0x14

	::System::Void _ctor(::System::Single E137857F053F828C, ::UnityEngine::Vector3 E46944FC060AAF25)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B__CTOR_OFFSET))(this, E137857F053F828C, E46944FC060AAF25);
	}

	::UnityEngine::Vector3 F695DC16AC9133D3()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B_F695DC16AC9133D3_OFFSET))(this);
	}

	::System::Void AAAD54482661B85B(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B_AAAD54482661B85B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Single F5542D5C56FE7639()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B_F5542D5C56FE7639_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A6951CCF9171D866(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + E12F31BBC2FAA76B_A6951CCF9171D866_OFFSET))(this, E195662459BB85EA);
	}
};
