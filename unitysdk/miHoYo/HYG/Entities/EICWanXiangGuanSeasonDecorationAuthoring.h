#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCommonObjectEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICWANXIANGGUANSEASONDECORATIONAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xB3108F0)
#define MIHOYO_HYG_ENTITIES_EICWANXIANGGUANSEASONDECORATIONAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xB3108E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICWanXiangGuanSeasonDecorationAuthoring_TypeDefinitionIndex = 7123;

	class EICWanXiangGuanSeasonDecorationAuthoring : public ::miHoYo::HYG::Entities::EICCommonObjectEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWANXIANGGUANSEASONDECORATIONAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICWANXIANGGUANSEASONDECORATIONAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
