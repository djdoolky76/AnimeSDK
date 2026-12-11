#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F53DD876AAD3EDDC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC711F10)
#define F53DD876AAD3EDDC_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xC712090)
#define F53DD876AAD3EDDC_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xC712080)
#define F53DD876AAD3EDDC__CTOR_OFFSET UNITYSDK_OFFSET(0xC711F00)

inline static constexpr unsigned int F53DD876AAD3EDDC_TypeDefinitionIndex = 13945;

struct alignas(4) F53DD876AAD3EDDC
{
	::UnityEngine::Vector3 A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3 BE6B880A8A179B1B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F53DD876AAD3EDDC__CTOR_OFFSET))(this, BE6B880A8A179B1B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F53DD876AAD3EDDC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F60EA8B4BF4F2055(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F53DD876AAD3EDDC_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 BAEB6F642CC908CA()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F53DD876AAD3EDDC_BAEB6F642CC908CA_OFFSET))(this);
	}
};
