#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ShopItem; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AFA52C499EFDD5CB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9F0FCA0)
#define AFA52C499EFDD5CB_BE01B76EAC250EDF_OFFSET UNITYSDK_OFFSET(0x9F0FE40)
#define AFA52C499EFDD5CB_FCA9C89D204E553D_OFFSET UNITYSDK_OFFSET(0x9F0FC90)
#define AFA52C499EFDD5CB__CTOR_OFFSET UNITYSDK_OFFSET(0x9F0FE30)

inline static constexpr unsigned int AFA52C499EFDD5CB_TypeDefinitionIndex = 23382;

struct alignas(8) AFA52C499EFDD5CB
{
	::Proto::ShopItem* ADCD10551BEC36A4; // 0x10

	::System::Void _ctor(::Proto::ShopItem* A4B9D9E250027540)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + AFA52C499EFDD5CB__CTOR_OFFSET))(this, A4B9D9E250027540);
	}

	::System::Void FCA9C89D204E553D(::Proto::ShopItem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + AFA52C499EFDD5CB_FCA9C89D204E553D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AFA52C499EFDD5CB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::ShopItem* BE01B76EAC250EDF()
	{
		return ((::Proto::ShopItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA52C499EFDD5CB_BE01B76EAC250EDF_OFFSET))(this);
	}
};
