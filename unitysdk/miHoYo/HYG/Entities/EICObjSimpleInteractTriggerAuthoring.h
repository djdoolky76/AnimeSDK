#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICSimpleInteractTriggerAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEINTERACTTRIGGERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA7569B0)
#define MIHOYO_HYG_ENTITIES_EICOBJSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA7569A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjSimpleInteractTriggerAuthoring_TypeDefinitionIndex = 2890;

	class EICObjSimpleInteractTriggerAuthoring : public ::miHoYo::HYG::Entities::EICSimpleInteractTriggerAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEINTERACTTRIGGERAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJSIMPLEINTERACTTRIGGERAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
