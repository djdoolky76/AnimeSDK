#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialTopicCfg.h"

#define MIHOYO_HYG_AI_NPCSPECIALFEEDBACKTOPICCFG_GET_ISFEEDBACK_OFFSET UNITYSDK_OFFSET(0xBAF97B0)
#define MIHOYO_HYG_AI_NPCSPECIALFEEDBACKTOPICCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF97C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialFeedbackTopicCfg_TypeDefinitionIndex = 9902;

	class NpcSpecialFeedbackTopicCfg : public ::miHoYo::HYG::AI::NpcSpecialTopicCfg
	{
	public:
		// static const ::System::String* ResourcePath; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALFEEDBACKTOPICCFG__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFeedback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALFEEDBACKTOPICCFG_GET_ISFEEDBACK_OFFSET))(this);
		}
	};
}
