#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFEA4A6AD848BA7B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAE6D110)
#define BFEA4A6AD848BA7B_E3A20C19A92F883E_OFFSET UNITYSDK_OFFSET(0xAE6D2A0)
#define BFEA4A6AD848BA7B_E52BE72FA83185C1_OFFSET UNITYSDK_OFFSET(0xAE6D0E0)
#define BFEA4A6AD848BA7B_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0xAE6D0F0)
#define BFEA4A6AD848BA7B_EB56BA316190D182_OFFSET UNITYSDK_OFFSET(0xAE6D100)
#define BFEA4A6AD848BA7B_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xAE6D2E0)
#define BFEA4A6AD848BA7B_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xAE6D2B0)
#define BFEA4A6AD848BA7B__CTOR_OFFSET UNITYSDK_OFFSET(0xAE6D2C0)

inline static constexpr unsigned int BFEA4A6AD848BA7B_TypeDefinitionIndex = 5516;

struct alignas(8) BFEA4A6AD848BA7B
{
	::UnityEngine::Vector3 E50FD871B9B2F745; // 0x10
	::miHoYo::HYG::MovementMode FBBA3AC60CCCDFA0; // 0x1C
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x20

	::System::Void _ctor(::miHoYo::HYG::MovementMode AD0883B4E44D676B, ::UnityEngine::Vector3 E98DF407115C18BB, ::System::Action_1<::System::Boolean>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B__CTOR_OFFSET))(this, AD0883B4E44D676B, E98DF407115C18BB, BF13A1A710717AD3);
	}

	::UnityEngine::Vector3 E52BE72FA83185C1()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_E52BE72FA83185C1_OFFSET))(this);
	}

	::miHoYo::HYG::MovementMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_E70E0259F139A988_OFFSET))(this);
	}

	::System::Void EB56BA316190D182(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_EB56BA316190D182_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E3A20C19A92F883E(::miHoYo::HYG::MovementMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_E3A20C19A92F883E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BFEA4A6AD848BA7B_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}
};
