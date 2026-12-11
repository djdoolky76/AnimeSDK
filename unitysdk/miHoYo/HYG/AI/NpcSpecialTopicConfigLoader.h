#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::AI { class NpcSpecialChatTopicCfg; }
namespace miHoYo::HYG::AI { class NpcSpecialFeedbackTopicCfg; }

#define MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_GETCHAT_OFFSET UNITYSDK_OFFSET(0xC66C6D0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_GETFEEDBACK_OFFSET UNITYSDK_OFFSET(0xC66C5E0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_INVALIDATE_OFFSET UNITYSDK_OFFSET(0xC66C4C0)
#define MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER__CCTOR_OFFSET UNITYSDK_OFFSET(0xC66C450)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcSpecialTopicConfigLoader_TypeDefinitionIndex = 13675;

	class NpcSpecialTopicConfigLoader : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_Feedback()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialTopicConfigLoader_TypeDefinitionIndex)->GetStaticField(0xF790, 2);
		}
		static ::System::Object** StaticGet_Chat()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialTopicConfigLoader_TypeDefinitionIndex)->GetStaticField(0xF798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER__CCTOR_OFFSET))();
		}

		static ::System::Void Invalidate()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_INVALIDATE_OFFSET))();
		}

		static ::miHoYo::HYG::AI::NpcSpecialFeedbackTopicCfg* GetFeedback()
		{
			return ((::miHoYo::HYG::AI::NpcSpecialFeedbackTopicCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_GETFEEDBACK_OFFSET))();
		}

		static ::miHoYo::HYG::AI::NpcSpecialChatTopicCfg* GetChat()
		{
			return ((::miHoYo::HYG::AI::NpcSpecialChatTopicCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCSPECIALTOPICCONFIGLOADER_GETCHAT_OFFSET))();
		}
	};
}
