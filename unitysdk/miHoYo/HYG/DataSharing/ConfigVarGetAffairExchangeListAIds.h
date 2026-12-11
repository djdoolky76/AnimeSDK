#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTAIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC65A2A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTAIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xC65A560)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAffairExchangeListAIds_TypeDefinitionIndex = 13639;

	class ConfigVarGetAffairExchangeListAIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTAIDS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIREXCHANGELISTAIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
