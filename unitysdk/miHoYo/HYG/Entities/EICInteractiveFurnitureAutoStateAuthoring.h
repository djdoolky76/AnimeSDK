#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTOSTATEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC6A5930)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTOSTATEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC6A5940)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractiveFurnitureAutoStateAuthoring_TypeDefinitionIndex = 13758;

	class EICInteractiveFurnitureAutoStateAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTOSTATEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREAUTOSTATEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
