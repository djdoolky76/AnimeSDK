#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64_GETRESULT_OFFSET UNITYSDK_OFFSET(0xD170E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xD170C10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xD170BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET UNITYSDK_OFFSET(0xD170C00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTernaryOperatorInt64_TypeDefinitionIndex = 17477;

	class ConfigVarTernaryOperatorInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64___IFIXBASEPROXY_REFRESHOPERANDS_OFFSET))(this, BB578268137759BE);
		}

		::System::Int64 GetResult()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64_GETRESULT_OFFSET))(this);
		}

		::System::Void RefreshOperands(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTERNARYOPERATORINT64_REFRESHOPERANDS_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
