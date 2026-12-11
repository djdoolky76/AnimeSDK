#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA392BF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0xA392CA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetOwnerEntityGuid_TypeDefinitionIndex = 24717;

	class ConfigVarGetOwnerEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETOWNERENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
