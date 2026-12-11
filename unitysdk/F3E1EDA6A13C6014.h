#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F3E1EDA6A13C6014_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA19FFD0)
#define F3E1EDA6A13C6014__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA19FF90)
#define F3E1EDA6A13C6014__CTOR_2_OFFSET UNITYSDK_OFFSET(0xA1A01A0)
#define F3E1EDA6A13C6014__CTOR_OFFSET UNITYSDK_OFFSET(0xA19FF40)

inline static constexpr unsigned int F3E1EDA6A13C6014_TypeDefinitionIndex = 24051;

struct alignas(8) F3E1EDA6A13C6014
{
	::UnityEngine::Transform* EEEF57AE4AC6F603; // 0x10
	::System::String* FD3E61C9A5E57BAA; // 0x18
	::UnityEngine::Vector3 B61C97700280F6DA; // 0x20
	::UnityEngine::Quaternion B31FD7BA7D44334D; // 0x2C
	::UnityEngine::Vector3 BC62A7D725494736; // 0x3C
	::System::Boolean BA861AB3E504FFDD; // 0x48

	::System::Void _ctor(::UnityEngine::Transform* A10143C709BB3C3D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + F3E1EDA6A13C6014__CTOR_OFFSET))(this, A10143C709BB3C3D);
	}

	::System::Void _ctor_1(::UnityEngine::Transform* A10143C709BB3C3D, ::UnityEngine::Vector3 EE73A1F7CF4E4506, ::UnityEngine::Quaternion BF92792634436702, ::UnityEngine::Vector3 BC2CFC4EF5E5DB0C, ::System::String* F08C350449F3D966)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + F3E1EDA6A13C6014__CTOR_1_OFFSET))(this, A10143C709BB3C3D, EE73A1F7CF4E4506, BF92792634436702, BC2CFC4EF5E5DB0C, F08C350449F3D966);
	}

	::System::Void _ctor_2(::UnityEngine::Transform* A10143C709BB3C3D, ::System::String* F08C350449F3D966)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F3E1EDA6A13C6014__CTOR_2_OFFSET))(this, A10143C709BB3C3D, F08C350449F3D966);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F3E1EDA6A13C6014_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
