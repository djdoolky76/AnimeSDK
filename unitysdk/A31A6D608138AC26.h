#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PhotographyType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A31A6D608138AC26_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAF3FE60)
#define A31A6D608138AC26_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAF40010)
#define A31A6D608138AC26_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAF40000)

inline static constexpr unsigned int A31A6D608138AC26_TypeDefinitionIndex = 5584;

struct alignas(4) A31A6D608138AC26
{
	::miHoYo::HYG::Entities::PhotographyType F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A31A6D608138AC26_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::PhotographyType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::PhotographyType(*)(::PVOID))((::PBYTE)hIl2Cpp + A31A6D608138AC26_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::PhotographyType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PhotographyType))((::PBYTE)hIl2Cpp + A31A6D608138AC26_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
