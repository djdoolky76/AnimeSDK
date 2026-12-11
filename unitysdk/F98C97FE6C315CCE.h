#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F98C97FE6C315CCE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD341280)
#define F98C97FE6C315CCE_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xD341260)
#define F98C97FE6C315CCE_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xD341270)
#define F98C97FE6C315CCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3413E0)

inline static constexpr unsigned int F98C97FE6C315CCE_TypeDefinitionIndex = 18132;

struct alignas(4) F98C97FE6C315CCE
{
	::UnityEngine::Quaternion A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F98C97FE6C315CCE__CTOR_OFFSET))(this, B2FCE2F5AE4B192B);
	}

	::UnityEngine::Quaternion BAEB6F642CC908CA()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + F98C97FE6C315CCE_BAEB6F642CC908CA_OFFSET))(this);
	}

	::System::Void F60EA8B4BF4F2055(::UnityEngine::Quaternion E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + F98C97FE6C315CCE_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F98C97FE6C315CCE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
