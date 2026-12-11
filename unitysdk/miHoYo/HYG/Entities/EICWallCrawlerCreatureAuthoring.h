#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCreatureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWALLCRAWLERCREATUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9886180)
#define MIHOYO_HYG_ENTITIES_EICWALLCRAWLERCREATUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9886190)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWallCrawlerCreatureAuthoring_TypeDefinitionIndex = 21932;

	class EICWallCrawlerCreatureAuthoring : public ::miHoYo::HYG::Entities::EICCreatureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWALLCRAWLERCREATUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWALLCRAWLERCREATUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
