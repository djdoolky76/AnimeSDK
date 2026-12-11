#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xADA3990)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xADA3A30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xADA3B50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xADA38F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastFoodGuids_TypeDefinitionIndex = 5156;

	class ConfigVarGetFeastFoodGuids : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTFOODGUIDS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
