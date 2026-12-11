#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA5E8979512BE74E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCBA3F90)
#define BA5E8979512BE74E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCBA4120)
#define BA5E8979512BE74E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCBA3F80)

inline static constexpr unsigned int BA5E8979512BE74E_TypeDefinitionIndex = 15524;

struct alignas(4) BA5E8979512BE74E
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BA5E8979512BE74E_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA5E8979512BE74E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BA5E8979512BE74E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
