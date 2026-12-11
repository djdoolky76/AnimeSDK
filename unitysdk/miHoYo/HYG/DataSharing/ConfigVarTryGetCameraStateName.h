#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB623690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB623730)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB623680)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB6237F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetCameraStateName_TypeDefinitionIndex = 8249;

	class ConfigVarTryGetCameraStateName
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETCAMERASTATENAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
