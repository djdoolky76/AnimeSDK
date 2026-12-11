#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREOBJECTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xAE47910)
#define MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREOBJECTAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xAE47920)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICInteractiveFurnitureObjectAuthoring_TypeDefinitionIndex = 5426;

	class EICInteractiveFurnitureObjectAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREOBJECTAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICINTERACTIVEFURNITUREOBJECTAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
