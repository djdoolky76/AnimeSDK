#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICSimpleInteractTriggerAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICGELIANSHOPSIGNBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC18F370)
#define MIHOYO_HYG_ENTITIES_EICGELIANSHOPSIGNBOARDAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC18F380)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICGelianShopSignboardAuthoring_TypeDefinitionIndex = 11808;

	class EICGelianShopSignboardAuthoring : public ::miHoYo::HYG::Entities::EICSimpleInteractTriggerAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANSHOPSIGNBOARDAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICGELIANSHOPSIGNBOARDAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
