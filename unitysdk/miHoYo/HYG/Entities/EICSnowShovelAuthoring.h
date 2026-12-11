#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSNOWSHOVELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xCBE5C70)
#define MIHOYO_HYG_ENTITIES_EICSNOWSHOVELAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE5C60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSnowShovelAuthoring_TypeDefinitionIndex = 15649;

	class EICSnowShovelAuthoring : public ::miHoYo::HYG::Entities::EICToolAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWSHOVELAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWSHOVELAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
