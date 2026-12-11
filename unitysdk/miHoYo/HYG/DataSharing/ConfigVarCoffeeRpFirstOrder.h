#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4B29F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC4B2A90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER__CTOR_OFFSET UNITYSDK_OFFSET(0xC4B2BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4B2B50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCoffeeRpFirstOrder_TypeDefinitionIndex = 13088;

	class ConfigVarCoffeeRpFirstOrder : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCOFFEERPFIRSTORDER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
