#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF60A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCF60960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xCF60950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF60B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSimpleInteractTriggerEntities_TypeDefinitionIndex = 16928;

	class ConfigVarGetSimpleInteractTriggerEntities : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSIMPLEINTERACTTRIGGERENTITIES___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
