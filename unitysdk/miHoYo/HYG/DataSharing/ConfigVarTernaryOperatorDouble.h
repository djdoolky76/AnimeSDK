#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE_GETRESULT_OFFSET UNITYSDK_OFFSET(0xA578FF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA578D90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0xA578FE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xA578D80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorDouble_TypeDefinitionIndex = 25372;

	class ConfigVarTernaryOperatorDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Double GetResult()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORDOUBLE_GETRESULT_OFFSET))(this);
		}
	};
}
