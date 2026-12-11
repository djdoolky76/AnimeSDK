#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA53ED80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA53EED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xA53EE20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA53EE30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastSubRewardItemCount_TypeDefinitionIndex = 25259;

	class ConfigVarGetFeastSubRewardItemCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
