#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB1F9D10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB1F9E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F9DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB1F9DC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarPrizeWheelCanGetReward_TypeDefinitionIndex = 6680;

	class ConfigVarPrizeWheelCanGetReward : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPRIZEWHEELCANGETREWARD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
