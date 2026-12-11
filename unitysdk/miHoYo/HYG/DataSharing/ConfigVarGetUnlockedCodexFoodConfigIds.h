#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC86B240)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC86B2E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xC86B190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC86B1A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetUnlockedCodexFoodConfigIds_TypeDefinitionIndex = 14567;

	class ConfigVarGetUnlockedCodexFoodConfigIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETUNLOCKEDCODEXFOODCONFIGIDS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
