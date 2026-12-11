#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCreatureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSYNCENTITYCREATUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA565760)
#define MIHOYO_HYG_ENTITIES_EICSYNCENTITYCREATUREAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA565750)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSyncEntityCreatureAuthoring_TypeDefinitionIndex = 25292;

	class EICSyncEntityCreatureAuthoring : public ::miHoYo::HYG::Entities::EICCreatureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSYNCENTITYCREATUREAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSYNCENTITYCREATUREAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
