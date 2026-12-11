#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB707F20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB707E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE__CTOR_OFFSET UNITYSDK_OFFSET(0xB707E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB707FC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarPrizeWheelHasRewardToTake_TypeDefinitionIndex = 8519;

	class ConfigVarPrizeWheelHasRewardToTake : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELHASREWARDTOTAKE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
