#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AC0500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9AC05A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AC0670)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInLastHotReloadTime_TypeDefinitionIndex = 2298;

	class ConfigVarIsInLastHotReloadTime : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINLASTHOTRELOADTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
