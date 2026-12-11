#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYLUCKYBAGGROUPID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBB0500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYLUCKYBAGGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xCBB0650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDailyLuckyBagGroupId_TypeDefinitionIndex = 15561;

	class ConfigVarGetDailyLuckyBagGroupId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYLUCKYBAGGROUPID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDAILYLUCKYBAGGROUPID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
