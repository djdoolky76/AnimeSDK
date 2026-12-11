#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICCommonObjectEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICSERVICEDESKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0x8961E00)
#define MIHOYO_HYG_ENTITIES_EICSERVICEDESKAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0x8961E10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICServiceDeskAuthoring_TypeDefinitionIndex = 19901;

	class EICServiceDeskAuthoring : public ::miHoYo::HYG::Entities::EICCommonObjectEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSERVICEDESKAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSERVICEDESKAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
