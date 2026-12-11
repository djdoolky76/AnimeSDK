#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAutoStateAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPLANEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD2E0200)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEPLANEFURNITUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E0210)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractivePlaneFurnitureAuthoring_TypeDefinitionIndex = 17967;

	class EICInteractivePlaneFurnitureAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAutoStateAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPLANEFURNITUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEPLANEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
