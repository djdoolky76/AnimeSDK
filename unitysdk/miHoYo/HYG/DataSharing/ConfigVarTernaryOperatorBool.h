#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL_GETRESULT_OFFSET UNITYSDK_OFFSET(0xCDDEE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xCDDF000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCDDF260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xCDDF250)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorBool_TypeDefinitionIndex = 16320;

	class ConfigVarTernaryOperatorBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL__CTOR_OFFSET))(this);
		}

		::System::Boolean GetResult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL_GETRESULT_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORBOOL___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}
	};
}
