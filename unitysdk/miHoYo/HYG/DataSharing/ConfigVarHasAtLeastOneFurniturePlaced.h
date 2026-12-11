#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC782B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC782AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED__CTOR_OFFSET UNITYSDK_OFFSET(0xC782C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC782C40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasAtLeastOneFurniturePlaced_TypeDefinitionIndex = 14155;

	class ConfigVarHasAtLeastOneFurniturePlaced : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASATLEASTONEFURNITUREPLACED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
