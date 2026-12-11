#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3D4BB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD3D4C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D4C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD3D4B10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasUnreadStarMessage_TypeDefinitionIndex = 18320;

	class ConfigVarHasUnreadStarMessage : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASUNREADSTARMESSAGE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
