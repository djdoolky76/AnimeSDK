#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1E4350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD1E43F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E44A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1E42B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTutorialQueryRange_TypeDefinitionIndex = 17588;

	class ConfigVarGetTutorialQueryRange : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTUTORIALQUERYRANGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
