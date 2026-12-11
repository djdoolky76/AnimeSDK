#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICPerformHoldableAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICPERFORMFOODAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA4A04C0)
#define MIHOYO_HYG_ENTITIES_EICPERFORMFOODAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A04D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPerformFoodAuthoring_TypeDefinitionIndex = 25030;

	class EICPerformFoodAuthoring : public ::miHoYo::HYG::Entities::EICPerformHoldableAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPERFORMFOODAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPERFORMFOODAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
