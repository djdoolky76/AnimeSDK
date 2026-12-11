#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BDBAC4CF0E741AE7_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB27470)
#define BDBAC4CF0E741AE7_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAB276E0)
#define BDBAC4CF0E741AE7_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAB276F0)

inline static constexpr unsigned int BDBAC4CF0E741AE7_TypeDefinitionIndex = 4150;

struct alignas(4) BDBAC4CF0E741AE7
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BDBAC4CF0E741AE7_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BDBAC4CF0E741AE7_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBAC4CF0E741AE7_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
