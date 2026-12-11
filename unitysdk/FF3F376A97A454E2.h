#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FF3F376A97A454E2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC281220)
#define FF3F376A97A454E2_A988DC1728805187_OFFSET UNITYSDK_OFFSET(0xC281140)
#define FF3F376A97A454E2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC281120)
#define FF3F376A97A454E2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC2813D0)
#define FF3F376A97A454E2_E554D7A34D50AE50_OFFSET UNITYSDK_OFFSET(0xC2813F0)

inline static constexpr unsigned int FF3F376A97A454E2_TypeDefinitionIndex = 12110;

struct alignas(4) FF3F376A97A454E2
{
	::miHoYo::HYG::HTransform F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + FF3F376A97A454E2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A988DC1728805187()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FF3F376A97A454E2_A988DC1728805187_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FF3F376A97A454E2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::HTransform BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + FF3F376A97A454E2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	static ::miHoYo::HYG::HTransform E554D7A34D50AE50()
	{
		return ((::miHoYo::HYG::HTransform(*)())((::PBYTE)hIl2Cpp + FF3F376A97A454E2_E554D7A34D50AE50_OFFSET))();
	}
};
