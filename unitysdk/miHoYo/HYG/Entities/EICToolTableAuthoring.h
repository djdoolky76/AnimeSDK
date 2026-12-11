#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICTOOLTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC0E0BB0)
#define MIHOYO_HYG_ENTITIES_EICTOOLTABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC0E0BA0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICToolTableAuthoring_TypeDefinitionIndex = 11531;

	class EICToolTableAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOOLTABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTOOLTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
