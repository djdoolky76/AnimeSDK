#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E1F8760A767AE659_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC548FB0)
#define E1F8760A767AE659_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC549120)
#define E1F8760A767AE659_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC548FA0)
#define E1F8760A767AE659__CTOR_OFFSET UNITYSDK_OFFSET(0xC549130)

inline static constexpr unsigned int E1F8760A767AE659_TypeDefinitionIndex = 1453;

struct alignas(4) E1F8760A767AE659
{
	::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E1F8760A767AE659__CTOR_OFFSET))(this, ABF5415F54158C67);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E1F8760A767AE659_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E1F8760A767AE659_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E1F8760A767AE659_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
