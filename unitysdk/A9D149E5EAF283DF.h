#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EICCar; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A9D149E5EAF283DF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA278170)
#define A9D149E5EAF283DF_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA278300)
#define A9D149E5EAF283DF_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA278310)

inline static constexpr unsigned int A9D149E5EAF283DF_TypeDefinitionIndex = 24339;

struct alignas(8) A9D149E5EAF283DF
{
	::miHoYo::HYG::Entities::EICCar* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A9D149E5EAF283DF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::EICCar* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EICCar*))((::PBYTE)hIl2Cpp + A9D149E5EAF283DF_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::EICCar* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::EICCar*(*)(::PVOID))((::PBYTE)hIl2Cpp + A9D149E5EAF283DF_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
