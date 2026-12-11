#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEntityArray.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB01D3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB01D460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xB01D560)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB01D570)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBlueprintInteractiveEntityList_TypeDefinitionIndex = 5929;

	class ConfigVarGetBlueprintInteractiveEntityList : public ::miHoYo::HYG::DataSharing::ConfigVarEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTINTERACTIVEENTITYLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
