#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB44E477D90406DA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD4E3720)
#define BB44E477D90406DA_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xD4E36F0)
#define BB44E477D90406DA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD4E3700)
#define BB44E477D90406DA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD4E36D0)
#define BB44E477D90406DA_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xD4E3710)
#define BB44E477D90406DA__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E36E0)

inline static constexpr unsigned int BB44E477D90406DA_TypeDefinitionIndex = 18841;

struct alignas(4) BB44E477D90406DA
{
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BB44E477D90406DA__CTOR_OFFSET))(this, AF861BD530DB4C30);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB44E477D90406DA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BB44E477D90406DA_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BB44E477D90406DA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BB44E477D90406DA_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB44E477D90406DA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
