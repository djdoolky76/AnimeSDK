#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/CommonBindingPointTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BF95C8EBBB62FB7B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA824DA0)
#define BF95C8EBBB62FB7B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA824E40)
#define BF95C8EBBB62FB7B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA824E50)

inline static constexpr unsigned int BF95C8EBBB62FB7B_TypeDefinitionIndex = 3136;

struct alignas(4) BF95C8EBBB62FB7B
{
	::miHoYo::HYG::CommonBindingPointTag F5B71A1392E210F8; // 0x10
	::System::Boolean F4DB1D37161FFBA1; // 0x14
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x18

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF95C8EBBB62FB7B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BF95C8EBBB62FB7B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BF95C8EBBB62FB7B_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
