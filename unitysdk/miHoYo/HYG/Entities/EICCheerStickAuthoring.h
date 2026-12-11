#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICPerformHoldableAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICCHEERSTICKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x9E9BF70)
#define MIHOYO_HYG_ENTITIES_EICCHEERSTICKAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x9E9BF80)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICCheerStickAuthoring_TypeDefinitionIndex = 23237;

	class EICCheerStickAuthoring : public ::miHoYo::HYG::Entities::EICPerformHoldableAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHEERSTICKAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICCHEERSTICKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
