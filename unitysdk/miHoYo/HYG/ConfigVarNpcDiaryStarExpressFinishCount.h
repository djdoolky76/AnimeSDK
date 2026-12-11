#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_CONFIGVARNPCDIARYSTAREXPRESSFINISHCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCFA8330)
#define MIHOYO_HYG_CONFIGVARNPCDIARYSTAREXPRESSFINISHCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xCFA8320)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConfigVarNpcDiaryStarExpressFinishCount_TypeDefinitionIndex = 17038;

	class ConfigVarNpcDiaryStarExpressFinishCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYSTAREXPRESSFINISHCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CONFIGVARNPCDIARYSTAREXPRESSFINISHCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
