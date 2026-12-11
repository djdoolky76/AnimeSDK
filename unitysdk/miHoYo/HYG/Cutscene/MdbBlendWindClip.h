#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class ED315880151DAAA1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xCC79370)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xCC795B0)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCC79310)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbBlendWindClip_TypeDefinitionIndex = 15830;

	class MdbBlendWindClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* sourceCurveX; // 0x30
		::UnityEngine::AnimationCurve* sourceCurveY; // 0x38
		::UnityEngine::AnimationCurve* sourceCurveZ; // 0x40
		::ECDE23E8DE86063D::ED315880151DAAA1* template_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDWINDCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
