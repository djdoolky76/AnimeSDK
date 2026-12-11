#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKWORKSPRINGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xBAA4FB0)
#define MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKWORKSPRINGAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA4FC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWeatherClockworkSpringAuthoring_TypeDefinitionIndex = 9798;

	class EICWeatherClockworkSpringAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKWORKSPRINGAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEATHERCLOCKWORKSPRINGAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
