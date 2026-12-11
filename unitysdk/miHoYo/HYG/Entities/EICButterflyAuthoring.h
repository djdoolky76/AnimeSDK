#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCreatureAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBUTTERFLYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC680A70)
#define MIHOYO_HYG_ENTITIES_EICBUTTERFLYAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC680A60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICButterflyAuthoring_TypeDefinitionIndex = 13710;

	class EICButterflyAuthoring : public ::miHoYo::HYG::Entities::EICCreatureAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUTTERFLYAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBUTTERFLYAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
