#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define BA12A087F4F37A24_A6144480D6FA9547_OFFSET UNITYSDK_OFFSET(0xC6075E0)
#define BA12A087F4F37A24_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC607470)
#define BA12A087F4F37A24_F921CE23ADE6270D_OFFSET UNITYSDK_OFFSET(0xC607450)
#define BA12A087F4F37A24__CTOR_OFFSET UNITYSDK_OFFSET(0xC607460)

inline static constexpr unsigned int BA12A087F4F37A24_TypeDefinitionIndex = 13471;

struct alignas(8) BA12A087F4F37A24
{
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* E7D4E1A8997EFADD; // 0x10

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BA12A087F4F37A24__CTOR_OFFSET))(this, ECBE07B088EA8FC7);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* F921CE23ADE6270D()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA12A087F4F37A24_F921CE23ADE6270D_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA12A087F4F37A24_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A6144480D6FA9547(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BA12A087F4F37A24_A6144480D6FA9547_OFFSET))(this, E195662459BB85EA);
	}
};
