#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9F4750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9F47F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F4950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9F48B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastMainRewardItemCount_TypeDefinitionIndex = 1145;

	class ConfigVarGetFeastMainRewardItemCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTMAINREWARDITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
