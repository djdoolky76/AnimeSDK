#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E92A4783B775CAB0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBECB980)
#define E92A4783B775CAB0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBECB970)
#define E92A4783B775CAB0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBECBAF0)
#define E92A4783B775CAB0__CTOR_OFFSET UNITYSDK_OFFSET(0xBECB930)

inline static constexpr unsigned int E92A4783B775CAB0_TypeDefinitionIndex = 11072;

struct alignas(4) E92A4783B775CAB0
{
	::System::Int32 F9DDC8252BE69B4E; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E92A4783B775CAB0__CTOR_OFFSET))(this, F9DDC8252BE69B4E);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E92A4783B775CAB0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E92A4783B775CAB0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E92A4783B775CAB0_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
