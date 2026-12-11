#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSTALLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xD48D690)
#define MIHOYO_HYG_ENTITIES_EICSTALLAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xD48D680)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICStallAuthoring_TypeDefinitionIndex = 18631;

	class EICStallAuthoring : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTALLAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSTALLAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
