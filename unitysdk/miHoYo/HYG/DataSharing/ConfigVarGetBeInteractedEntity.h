#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBEINTERACTEDENTITY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB16B330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBEINTERACTEDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xB16B3E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBeInteractedEntity_TypeDefinitionIndex = 6520;

	class ConfigVarGetBeInteractedEntity : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBEINTERACTEDENTITY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBEINTERACTEDENTITY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
