#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5F1380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5F1230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA__CTOR_OFFSET UNITYSDK_OFFSET(0xC5F1420)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5F12E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsQueryPointInHighCostArea_TypeDefinitionIndex = 13449;

	class ConfigVarIsQueryPointInHighCostArea : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISQUERYPOINTINHIGHCOSTAREA_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
