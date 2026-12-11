#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD341940)
#define MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREOBJAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD341950)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStaticInteractiveFurnitureObjAuthoring_TypeDefinitionIndex = 18136;

	class EICStaticInteractiveFurnitureObjAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREOBJAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
