#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTARMESSAGEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB760620)
#define MIHOYO_HYG_ENTITIES_EICSTARMESSAGEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB760610)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStarMessageAuthoring_TypeDefinitionIndex = 8669;

	class EICStarMessageAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARMESSAGEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTARMESSAGEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
