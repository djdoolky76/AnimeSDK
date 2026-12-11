#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskHandle.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A529E587F00762E1_A0F9B0263BEB16A1_OFFSET UNITYSDK_OFFSET(0x9F447E0)
#define A529E587F00762E1_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F44580)
#define A529E587F00762E1_ACA5B6DC147A25C9_OFFSET UNITYSDK_OFFSET(0x9F444B0)
#define A529E587F00762E1_AE057DB71B009F21_OFFSET UNITYSDK_OFFSET(0x9F444C0)
#define A529E587F00762E1_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0x9F447B0)
#define A529E587F00762E1_BF7991081D2F8BEB_OFFSET UNITYSDK_OFFSET(0x9F447D0)
#define A529E587F00762E1_EC8537A73028CED1_OFFSET UNITYSDK_OFFSET(0x9F444A0)
#define A529E587F00762E1_F53465432B9EB664_OFFSET UNITYSDK_OFFSET(0x9F447C0)
#define A529E587F00762E1_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0x9F44780)
#define A529E587F00762E1_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x9F444D0)
#define A529E587F00762E1__CTOR_OFFSET UNITYSDK_OFFSET(0x9F44790)

inline static constexpr unsigned int A529E587F00762E1_TypeDefinitionIndex = 23457;

struct alignas(8) A529E587F00762E1
{
	::UnityEngine::Vector3 FBECDC88AA5DFB3A; // 0x10
	::System::Boolean BEFF3BE1950A0C9E; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single FB9B82D22553DF5F; // 0x20
	::System::Byte _padding1[0x4];
	::System::Action_1<::System::Boolean>* B19CB634BDE91A15; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 A729875DF9D84702, ::System::Boolean A0CD2085905F5DC9, ::System::Single F117D6EABE60D695, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Single, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A529E587F00762E1__CTOR_OFFSET))(this, A729875DF9D84702, A0CD2085905F5DC9, F117D6EABE60D695, B3D271288425E9AB);
	}

	::System::Void EC8537A73028CED1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + A529E587F00762E1_EC8537A73028CED1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void ACA5B6DC147A25C9(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A529E587F00762E1_ACA5B6DC147A25C9_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void AE057DB71B009F21(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A529E587F00762E1_AE057DB71B009F21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A529E587F00762E1_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 F8B64B50F93EB17C()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + A529E587F00762E1_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::MoveTaskHandle& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::MoveTaskHandle&))((::PBYTE)hIl2Cpp + A529E587F00762E1_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Void BB4A9DA58EE92D21(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + A529E587F00762E1_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::System::Boolean>* F53465432B9EB664()
	{
		return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A529E587F00762E1_F53465432B9EB664_OFFSET))(this);
	}

	::System::Single BF7991081D2F8BEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + A529E587F00762E1_BF7991081D2F8BEB_OFFSET))(this);
	}

	::System::Boolean A0F9B0263BEB16A1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A529E587F00762E1_A0F9B0263BEB16A1_OFFSET))(this);
	}
};
