#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E9C3F92EEDA28DB9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8A79B0)
#define E9C3F92EEDA28DB9_B17D8C10811E2BD5_OFFSET UNITYSDK_OFFSET(0xC8A7B60)
#define E9C3F92EEDA28DB9_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xC8A7B40)
#define E9C3F92EEDA28DB9_BD7FFEF9C8B1E6FC_OFFSET UNITYSDK_OFFSET(0xC8A7BA0)
#define E9C3F92EEDA28DB9_E787EEE63B173E74_OFFSET UNITYSDK_OFFSET(0xC8A7B90)
#define E9C3F92EEDA28DB9_F7D097A64248A9EE_OFFSET UNITYSDK_OFFSET(0xC8A7BB0)
#define E9C3F92EEDA28DB9_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xC8A7B50)
#define E9C3F92EEDA28DB9__CTOR_OFFSET UNITYSDK_OFFSET(0xC8A7B70)

inline static constexpr unsigned int E9C3F92EEDA28DB9_TypeDefinitionIndex = 14674;

struct alignas(8) E9C3F92EEDA28DB9
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10
	::UnityEngine::Vector3 BA030A1E644F450C; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action* A264CF123E642F36; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::UnityEngine::Vector3 A9B543FB0CE9D405, ::System::Action* F9282140897D0B2E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Action*))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9__CTOR_OFFSET))(this, A729875DF9D84702, A9B543FB0CE9D405, F9282140897D0B2E);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Action* B17D8C10811E2BD5()
	{
		return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_B17D8C10811E2BD5_OFFSET))(this);
	}

	::System::Void E787EEE63B173E74(::System::Action* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_E787EEE63B173E74_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BD7FFEF9C8B1E6FC(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_BD7FFEF9C8B1E6FC_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 F7D097A64248A9EE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + E9C3F92EEDA28DB9_F7D097A64248A9EE_OFFSET))(this);
	}
};
