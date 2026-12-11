#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B5ADD19DCC3A5FB8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB86DB00)
#define B5ADD19DCC3A5FB8_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xB86DAF0)
#define B5ADD19DCC3A5FB8_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xB86DAD0)
#define B5ADD19DCC3A5FB8__CTOR_OFFSET UNITYSDK_OFFSET(0xB86DAE0)

inline static constexpr unsigned int B5ADD19DCC3A5FB8_TypeDefinitionIndex = 9153;

struct alignas(4) B5ADD19DCC3A5FB8
{
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B5ADD19DCC3A5FB8__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B5ADD19DCC3A5FB8_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B5ADD19DCC3A5FB8_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B5ADD19DCC3A5FB8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
