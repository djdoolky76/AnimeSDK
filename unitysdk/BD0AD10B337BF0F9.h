#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BD0AD10B337BF0F9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8EB08F0)
#define BD0AD10B337BF0F9_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8EB0AF0)
#define BD0AD10B337BF0F9_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8EB0B00)

inline static constexpr unsigned int BD0AD10B337BF0F9_TypeDefinitionIndex = 21673;

struct alignas(4) BD0AD10B337BF0F9
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BD0AD10B337BF0F9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + BD0AD10B337BF0F9_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + BD0AD10B337BF0F9_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
