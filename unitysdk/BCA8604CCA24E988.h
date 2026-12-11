#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BCA8604CCA24E988_A514476AFC87B94E_OFFSET UNITYSDK_OFFSET(0xAF40F00)
#define BCA8604CCA24E988_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF40F10)
#define BCA8604CCA24E988_B39DA3535425A45D_OFFSET UNITYSDK_OFFSET(0xAF41100)
#define BCA8604CCA24E988_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAF410F0)
#define BCA8604CCA24E988_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAF410E0)

inline static constexpr unsigned int BCA8604CCA24E988_TypeDefinitionIndex = 5593;

struct alignas(4) BCA8604CCA24E988
{
	::miHoYo::HYG::Entities::TabletopGameType F3CF55BEF90CFF0E; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 B33B4B4A4C81585B; // 0x18

	::System::Void A514476AFC87B94E(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BCA8604CCA24E988_A514476AFC87B94E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BCA8604CCA24E988_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::TabletopGameType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + BCA8604CCA24E988_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::TabletopGameType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + BCA8604CCA24E988_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt64 B39DA3535425A45D()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + BCA8604CCA24E988_B39DA3535425A45D_OFFSET))(this);
	}
};
