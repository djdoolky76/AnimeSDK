#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8906DE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8906C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x8906D30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8906D40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSceneSafeAnchorPoint_TypeDefinitionIndex = 19721;

	class ConfigVarGetSceneSafeAnchorPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSCENESAFEANCHORPOINT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
