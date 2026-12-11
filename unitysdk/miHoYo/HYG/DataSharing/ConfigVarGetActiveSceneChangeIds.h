#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0AD6F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB0AD790)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0AD650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetActiveSceneChangeIds_TypeDefinitionIndex = 6165;

	class ConfigVarGetActiveSceneChangeIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETACTIVESCENECHANGEIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
