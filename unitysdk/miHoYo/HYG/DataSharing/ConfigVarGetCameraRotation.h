#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8ED5B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC8ED4D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION__CTOR_OFFSET UNITYSDK_OFFSET(0xC8ED650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8ED660)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCameraRotation_TypeDefinitionIndex = 14795;

	class ConfigVarGetCameraRotation
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCAMERAROTATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
