#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiCustomPerceptionCfg.h"

class AB646DB00EB7D796;
class AD6053C199D307D5;

#define MIHOYO_HYG_ENTITIES_LLMAISTAGEACTIVITYPERCEPTIONCFG_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB7D44E0)
#define MIHOYO_HYG_ENTITIES_LLMAISTAGEACTIVITYPERCEPTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D45D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiStageActivityPerceptionCfg_TypeDefinitionIndex = 8910;

	class LlmaiStageActivityPerceptionCfg : public ::miHoYo::HYG::Entities::LlmaiCustomPerceptionCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISTAGEACTIVITYPERCEPTIONCFG__CTOR_OFFSET))(this);
		}

		::AD6053C199D307D5* CreateRuntime(::AB646DB00EB7D796* B57A48BA7F25F541)
		{
			return ((::AD6053C199D307D5*(*)(::PVOID, ::AB646DB00EB7D796*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISTAGEACTIVITYPERCEPTIONCFG_CREATERUNTIME_OFFSET))(this, B57A48BA7F25F541);
		}
	};
}
