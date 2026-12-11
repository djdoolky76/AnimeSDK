#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FB14A227361DE637_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7D63C0)
#define FB14A227361DE637_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7D6470)
#define FB14A227361DE637_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7D6460)

inline static constexpr unsigned int FB14A227361DE637_TypeDefinitionIndex = 8917;

struct alignas(4) FB14A227361DE637
{
	::miHoYo::HYG::GameplayTags::GameplayTag F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FB14A227361DE637_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FB14A227361DE637_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FB14A227361DE637_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
