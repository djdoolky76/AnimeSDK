#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedOutfitOption.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE001F6B19823038_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98843D0)
#define FE001F6B19823038_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9884560)
#define FE001F6B19823038_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9884570)

inline static constexpr unsigned int FE001F6B19823038_TypeDefinitionIndex = 21925;

struct alignas(4) FE001F6B19823038
{
	::miHoYo::HYG::BedSlot::BedOutfitOption F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE001F6B19823038_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::BedSlot::BedOutfitOption E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedOutfitOption))((::PBYTE)hIl2Cpp + FE001F6B19823038_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::BedSlot::BedOutfitOption BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::BedSlot::BedOutfitOption(*)(::PVOID))((::PBYTE)hIl2Cpp + FE001F6B19823038_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
