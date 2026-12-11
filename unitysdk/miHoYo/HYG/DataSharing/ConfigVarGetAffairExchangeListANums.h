#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTANUMS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5395B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTANUMS__CTOR_OFFSET UNITYSDK_OFFSET(0xC539870)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAffairExchangeListANums_TypeDefinitionIndex = 1407;

	class ConfigVarGetAffairExchangeListANums : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTANUMS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTANUMS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
