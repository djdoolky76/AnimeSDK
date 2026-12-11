#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7FB8A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7FB940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD__CTOR_OFFSET UNITYSDK_OFFSET(0xB7FBA30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7FB800)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInUnstuckSceneCd_TypeDefinitionIndex = 9005;

	class ConfigVarIsInUnstuckSceneCd : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINUNSTUCKSCENECD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
