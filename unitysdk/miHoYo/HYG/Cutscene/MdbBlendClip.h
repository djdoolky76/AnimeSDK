#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class B3017D83A25BA6BE; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xC924E70)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xC925080)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xC925090)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbBlendClip_TypeDefinitionIndex = 14895;

	class MdbBlendClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* sourceCurve; // 0x30
		::ECDE23E8DE86063D::B3017D83A25BA6BE* template_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
