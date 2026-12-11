#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICSimpleInteractTriggerAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICPRIZEWHEELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA83A350)
#define MIHOYO_HYG_ENTITIES_EICPRIZEWHEELAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA83A340)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPrizeWheelAuthoring_TypeDefinitionIndex = 3199;

	class EICPrizeWheelAuthoring : public ::miHoYo::HYG::Entities::EICSimpleInteractTriggerAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPRIZEWHEELAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPRIZEWHEELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
