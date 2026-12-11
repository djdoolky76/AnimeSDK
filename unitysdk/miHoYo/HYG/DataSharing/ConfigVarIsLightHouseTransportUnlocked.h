#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E1DF10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E1DFB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1DF00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E1E070)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLightHouseTransportUnlocked_TypeDefinitionIndex = 23065;

	class ConfigVarIsLightHouseTransportUnlocked : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLIGHTHOUSETRANSPORTUNLOCKED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
