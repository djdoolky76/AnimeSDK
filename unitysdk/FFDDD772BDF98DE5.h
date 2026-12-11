#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FFDDD772BDF98DE5_A02AE605ADB3704E_OFFSET UNITYSDK_OFFSET(0xC8E6710)
#define FFDDD772BDF98DE5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8E64C0)
#define FFDDD772BDF98DE5_AEF709CD391DBC61_OFFSET UNITYSDK_OFFSET(0xC8E6720)
#define FFDDD772BDF98DE5_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC8E64A0)
#define FFDDD772BDF98DE5_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC8E64B0)

inline static constexpr unsigned int FFDDD772BDF98DE5_TypeDefinitionIndex = 14778;

struct alignas(4) FFDDD772BDF98DE5
{
	::miHoYo::HYG::GameplayTags::GameplayTag A3134E929FDAA004; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FFDDD772BDF98DE5_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 BAEA7504BA9E4F9B()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDDD772BDF98DE5_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FFDDD772BDF98DE5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag A02AE605ADB3704E()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDDD772BDF98DE5_A02AE605ADB3704E_OFFSET))(this);
	}

	::System::Void AEF709CD391DBC61(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FFDDD772BDF98DE5_AEF709CD391DBC61_OFFSET))(this, E195662459BB85EA);
	}
};
