#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICIncreaseStateObjAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICOBJINCREASESTATEOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA7572D0)
#define MIHOYO_HYG_ENTITIES_EICOBJINCREASESTATEOBJAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA7572C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICObjIncreaseStateObjAuthoring_TypeDefinitionIndex = 2896;

	class EICObjIncreaseStateObjAuthoring : public ::miHoYo::HYG::Entities::EICIncreaseStateObjAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJINCREASESTATEOBJAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICOBJINCREASESTATEOBJAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
