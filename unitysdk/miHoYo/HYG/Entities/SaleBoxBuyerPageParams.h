#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCBFFE20)
#define MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_GET_STALLENTITY_OFFSET UNITYSDK_OFFSET(0xCBFFE10)
#define MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_SET_STALLENTITY_OFFSET UNITYSDK_OFFSET(0xCC00030)
#define MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFFE00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SaleBoxBuyerPageParams_TypeDefinitionIndex = 15690;

	class SaleBoxBuyerPageParams : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
	{
	public:
		::miHoYo::HYG::Entities::Entity _StallEntity_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_StallEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_GET_STALLENTITY_OFFSET))(this);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_EXECUTE_OFFSET))(this);
		}

		::System::Void set_StallEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SALEBOXBUYERPAGEPARAMS_SET_STALLENTITY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
