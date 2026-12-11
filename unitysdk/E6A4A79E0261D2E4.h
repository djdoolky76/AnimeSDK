#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E6A4A79E0261D2E4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9ADF360)
#define E6A4A79E0261D2E4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9ADF340)
#define E6A4A79E0261D2E4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9ADF490)

inline static constexpr unsigned int E6A4A79E0261D2E4_TypeDefinitionIndex = 2363;

struct alignas(4) E6A4A79E0261D2E4
{
	::miHoYo::HYG::BoatingRouteSession F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::BoatingRouteSession E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession))((::PBYTE)hIl2Cpp + E6A4A79E0261D2E4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E6A4A79E0261D2E4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::BoatingRouteSession BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::BoatingRouteSession(*)(::PVOID))((::PBYTE)hIl2Cpp + E6A4A79E0261D2E4_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
