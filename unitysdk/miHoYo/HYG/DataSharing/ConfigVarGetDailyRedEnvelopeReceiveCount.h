#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYREDENVELOPERECEIVECOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C9CBF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYREDENVELOPERECEIVECOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9CD40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDailyRedEnvelopeReceiveCount_TypeDefinitionIndex = 22714;

	class ConfigVarGetDailyRedEnvelopeReceiveCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYREDENVELOPERECEIVECOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYREDENVELOPERECEIVECOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
