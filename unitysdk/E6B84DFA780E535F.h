#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/MovementMode.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6B84DFA780E535F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB739160)
#define E6B84DFA780E535F_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xB7392F0)
#define E6B84DFA780E535F_E3A20C19A92F883E_OFFSET UNITYSDK_OFFSET(0xB739140)
#define E6B84DFA780E535F_E70E0259F139A988_OFFSET UNITYSDK_OFFSET(0xB739310)
#define E6B84DFA780E535F_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0xB739300)
#define E6B84DFA780E535F_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0xB739320)
#define E6B84DFA780E535F_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xB739150)
#define E6B84DFA780E535F__CTOR_OFFSET UNITYSDK_OFFSET(0xB739120)

inline static constexpr unsigned int E6B84DFA780E535F_TypeDefinitionIndex = 8616;

struct alignas(8) E6B84DFA780E535F
{
	::UnityEngine::Vector3 FBECDC88AA5DFB3A; // 0x10
	::miHoYo::HYG::MovementMode FBBA3AC60CCCDFA0; // 0x1C
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x20

	::System::Void _ctor(::miHoYo::HYG::MovementMode AD0883B4E44D676B, ::UnityEngine::Vector3 A729875DF9D84702, ::System::Action_1<::System::Boolean>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E6B84DFA780E535F__CTOR_OFFSET))(this, AD0883B4E44D676B, A729875DF9D84702, BF13A1A710717AD3);
	}

	::System::Void E3A20C19A92F883E(::miHoYo::HYG::MovementMode E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MovementMode))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_E3A20C19A92F883E_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 F8B64B50F93EB17C()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB4A9DA58EE92D21(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::MovementMode E70E0259F139A988()
	{
		return ((::miHoYo::HYG::MovementMode(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_E70E0259F139A988_OFFSET))(this);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E6B84DFA780E535F_F53465432B9EB664_OFFSET))(this);
	}
};
