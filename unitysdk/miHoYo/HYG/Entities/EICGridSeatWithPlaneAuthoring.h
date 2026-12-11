#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICGridSeatAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICGRIDSEATWITHPLANEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB304010)
#define MIHOYO_HYG_ENTITIES_EICGRIDSEATWITHPLANEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB304000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGridSeatWithPlaneAuthoring_TypeDefinitionIndex = 7100;

	class EICGridSeatWithPlaneAuthoring : public ::miHoYo::HYG::Entities::EICGridSeatAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDSEATWITHPLANEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGRIDSEATWITHPLANEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
