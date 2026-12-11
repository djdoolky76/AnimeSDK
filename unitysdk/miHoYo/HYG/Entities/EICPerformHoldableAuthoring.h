#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICToolAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICPERFORMHOLDABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC5F1220)
#define MIHOYO_HYG_ENTITIES_EICPERFORMHOLDABLEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F1210)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICPerformHoldableAuthoring_TypeDefinitionIndex = 13448;

	class EICPerformHoldableAuthoring : public ::miHoYo::HYG::Entities::EICToolAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPERFORMHOLDABLEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICPERFORMHOLDABLEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
