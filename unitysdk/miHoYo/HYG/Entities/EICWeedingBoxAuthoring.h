#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICSimpleInteractTriggerAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWEEDINGBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8850CD0)
#define MIHOYO_HYG_ENTITIES_EICWEEDINGBOXAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8850CE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWeedingBoxAuthoring_TypeDefinitionIndex = 19382;

	class EICWeedingBoxAuthoring : public ::miHoYo::HYG::Entities::EICSimpleInteractTriggerAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEEDINGBOXAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWEEDINGBOXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
