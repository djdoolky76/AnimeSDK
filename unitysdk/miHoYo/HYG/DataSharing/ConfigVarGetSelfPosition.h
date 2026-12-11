#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSELFPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA9CF120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSELFPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CF370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetSelfPosition_TypeDefinitionIndex = 473;

	class ConfigVarGetSelfPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSELFPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSELFPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
