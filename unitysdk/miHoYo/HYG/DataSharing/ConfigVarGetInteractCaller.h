#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTCALLER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC3A3C10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTCALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A3CC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetInteractCaller_TypeDefinitionIndex = 12597;

	class ConfigVarGetInteractCaller : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTCALLER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTCALLER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
