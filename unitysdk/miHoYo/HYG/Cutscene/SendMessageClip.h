#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Cutscene { class SendMessageBehaviour; }

#define MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP_A599F9C981D2745E_OFFSET UNITYSDK_OFFSET(0xCBA8CA0)
#define MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP_B8CDB590808214C5_OFFSET UNITYSDK_OFFSET(0xCBA8EA0)
#define MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA8E40)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int SendMessageClip_TypeDefinitionIndex = 15543;

	class SendMessageClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::Cutscene::SendMessageBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable A599F9C981D2745E(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP_A599F9C981D2745E_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps B8CDB590808214C5()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_SENDMESSAGECLIP_B8CDB590808214C5_OFFSET))(this);
		}
	};
}
