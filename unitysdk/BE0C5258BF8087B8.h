#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }

#define BE0C5258BF8087B8_A6144480D6FA9547_OFFSET UNITYSDK_OFFSET(0xC5A9560)
#define BE0C5258BF8087B8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC5A95B0)
#define BE0C5258BF8087B8_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC5A95A0)
#define BE0C5258BF8087B8_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC5A9590)
#define BE0C5258BF8087B8_F921CE23ADE6270D_OFFSET UNITYSDK_OFFSET(0xC5A9580)
#define BE0C5258BF8087B8__CTOR_OFFSET UNITYSDK_OFFSET(0xC5A9570)

inline static constexpr unsigned int BE0C5258BF8087B8_TypeDefinitionIndex = 13303;

struct alignas(8) BE0C5258BF8087B8
{
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* E7D4E1A8997EFADD; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTagContainer* ECBE07B088EA8FC7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8__CTOR_OFFSET))(this, ECBE07B088EA8FC7);
	}

	::System::Void A6144480D6FA9547(::miHoYo::HYG::GameplayTags::GameplayTagContainer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTagContainer*))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8_A6144480D6FA9547_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTagContainer* F921CE23ADE6270D()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTagContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8_F921CE23ADE6270D_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BE0C5258BF8087B8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
