#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB148E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB148F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND__CTOR_OFFSET UNITYSDK_OFFSET(0xB148F00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB148FC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRunningPrizeWheelSecond_TypeDefinitionIndex = 6477;

	class ConfigVarGetRunningPrizeWheelSecond : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRUNNINGPRIZEWHEELSECOND___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
