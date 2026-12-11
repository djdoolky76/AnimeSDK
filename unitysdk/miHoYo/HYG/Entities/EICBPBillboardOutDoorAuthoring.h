#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntityAuthoring.h"

namespace System { class Type; }

#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDOUTDOORAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xA8908E0)
#define MIHOYO_HYG_ENTITIES_EICBPBILLBOARDOUTDOORAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xA8908D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICBPBillboardOutDoorAuthoring_TypeDefinitionIndex = 3384;

	class EICBPBillboardOutDoorAuthoring : public ::miHoYo::HYG::Entities::EICStaticGridEntityAuthoring
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDOUTDOORAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICBPBILLBOARDOUTDOORAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}
	};
}
