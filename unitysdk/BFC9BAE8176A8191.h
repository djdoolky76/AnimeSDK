#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BFC9BAE8176A8191_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAAD7570)
#define BFC9BAE8176A8191_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAAD7560)
#define BFC9BAE8176A8191_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAAD7740)

inline static constexpr unsigned int BFC9BAE8176A8191_TypeDefinitionIndex = 4059;

struct alignas(4) BFC9BAE8176A8191
{
	::miHoYo::HYG::Entities::EditingEntityData F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::EditingEntityData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + BFC9BAE8176A8191_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BFC9BAE8176A8191_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::EditingEntityData BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::EditingEntityData(*)(::PVOID))((::PBYTE)hIl2Cpp + BFC9BAE8176A8191_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
