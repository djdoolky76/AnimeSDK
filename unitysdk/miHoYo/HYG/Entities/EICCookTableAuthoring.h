#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICCOOKTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC8C1DE0)
#define MIHOYO_HYG_ENTITIES_EICCOOKTABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C1DD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCookTableAuthoring_TypeDefinitionIndex = 14712;

	class EICCookTableAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOOKTABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCOOKTABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
