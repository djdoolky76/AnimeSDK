#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8712C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8712D80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8712C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8712CE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckInIdle_TypeDefinitionIndex = 19116;

	class ConfigVarCheckInIdle : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKINIDLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
