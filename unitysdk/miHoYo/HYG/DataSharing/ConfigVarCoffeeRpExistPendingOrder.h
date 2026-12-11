#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD861A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAD86240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER__CTOR_OFFSET UNITYSDK_OFFSET(0xAD86190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAD86300)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCoffeeRpExistPendingOrder_TypeDefinitionIndex = 5110;

	class ConfigVarCoffeeRpExistPendingOrder : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPEXISTPENDINGORDER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
