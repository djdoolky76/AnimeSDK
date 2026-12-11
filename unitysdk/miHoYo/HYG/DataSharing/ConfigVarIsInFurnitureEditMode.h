#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACCA280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xACCA1C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xACCA3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xACCA320)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInFurnitureEditMode_TypeDefinitionIndex = 4874;

	class ConfigVarIsInFurnitureEditMode : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINFURNITUREEDITMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
