#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB01D320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB01D1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED__CTOR_OFFSET UNITYSDK_OFFSET(0xB01D1C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB01D280)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsSeasonEntranceEnabled_TypeDefinitionIndex = 5928;

	class ConfigVarIsSeasonEntranceEnabled : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSEASONENTRANCEENABLED_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
