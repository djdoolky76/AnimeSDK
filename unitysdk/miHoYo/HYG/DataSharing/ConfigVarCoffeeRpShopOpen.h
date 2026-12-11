#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA68CDF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA68CC90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN__CTOR_OFFSET UNITYSDK_OFFSET(0xA68CE90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA68CD50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCoffeeRpShopOpen_TypeDefinitionIndex = 25563;

	class ConfigVarCoffeeRpShopOpen : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPSHOPOPEN_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
