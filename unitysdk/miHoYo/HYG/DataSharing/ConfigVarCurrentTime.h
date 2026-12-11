#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarDouble.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCURRENTTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xADA0F80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCURRENTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xADA1070)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCurrentTime_TypeDefinitionIndex = 5147;

	class ConfigVarCurrentTime : public ::miHoYo::HYG::DataSharing::ConfigVarDouble
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURRENTTIME__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCURRENTTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
