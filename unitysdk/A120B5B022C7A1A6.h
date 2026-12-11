#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A120B5B022C7A1A6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA1624E0)
#define A120B5B022C7A1A6_A9DBFFF080969AF3_OFFSET UNITYSDK_OFFSET(0xA1626C0)
#define A120B5B022C7A1A6_AED95F9B4EDC4442_OFFSET UNITYSDK_OFFSET(0xA162680)
#define A120B5B022C7A1A6_B8E02F2A26C8DF3A_OFFSET UNITYSDK_OFFSET(0xA1624A0)
#define A120B5B022C7A1A6_E3A20C19A92F883E_OFFSET UNITYSDK_OFFSET(0xA162490)
#define A120B5B022C7A1A6_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0xA1626A0)
#define A120B5B022C7A1A6_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xA1626D0)
#define A120B5B022C7A1A6_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xA1626B0)
#define A120B5B022C7A1A6_FEC10A7662DBD689_OFFSET UNITYSDK_OFFSET(0xA1626E0)
#define A120B5B022C7A1A6__CTOR_OFFSET UNITYSDK_OFFSET(0xA1624B0)

inline static constexpr unsigned int A120B5B022C7A1A6_TypeDefinitionIndex = 23959;

struct alignas(8) A120B5B022C7A1A6
{
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x10
	::miHoYo::HYG::MovementMode FBBA3AC60CCCDFA0; // 0x18
	::UnityEngine::Vector3 A3C804AF5150D0BE; // 0x1C
	::UnityEngine::Vector3 EA1C80F8058A04BF; // 0x28

	::System::Void _ctor(::System::Action_1<::System::Boolean>* B3D271288425E9AB, ::miHoYo::HYG::MovementMode AD0883B4E44D676B, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*, ::miHoYo::HYG::MovementMode, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6__CTOR_OFFSET))(this, B3D271288425E9AB, AD0883B4E44D676B, B317EBBE7F1D679C, B7AE6717DF8D0848);
	}

	::System::Void E3A20C19A92F883E(::miHoYo::HYG::MovementMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_E3A20C19A92F883E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B8E02F2A26C8DF3A(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_B8E02F2A26C8DF3A_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 AED95F9B4EDC4442()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_AED95F9B4EDC4442_OFFSET))(this);
	}

	::miHoYo::HYG::MovementMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_E70E0259F139A988_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_F53465432B9EB664_OFFSET))(this);
	}

	::System::Void A9DBFFF080969AF3(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_A9DBFFF080969AF3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 FEC10A7662DBD689()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A120B5B022C7A1A6_FEC10A7662DBD689_OFFSET))(this);
	}
};
