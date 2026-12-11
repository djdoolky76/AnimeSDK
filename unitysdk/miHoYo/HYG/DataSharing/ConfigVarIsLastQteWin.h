#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3632A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC363340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN__CTOR_OFFSET UNITYSDK_OFFSET(0xC3634A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC363400)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLastQteWin_TypeDefinitionIndex = 12383;

	class ConfigVarIsLastQteWin : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLASTQTEWIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
