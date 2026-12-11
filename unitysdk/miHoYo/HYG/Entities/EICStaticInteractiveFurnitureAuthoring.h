#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCE2BA90)
#define MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCE2BAA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStaticInteractiveFurnitureAuthoring_TypeDefinitionIndex = 16436;

	class EICStaticInteractiveFurnitureAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTATICINTERACTIVEFURNITUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
