#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA07AAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA07A940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING__CTOR_OFFSET UNITYSDK_OFFSET(0xA07A9F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA07AA00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsNetConnecting_TypeDefinitionIndex = 2517;

	class ConfigVarIsNetConnecting : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISNETCONNECTING_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
