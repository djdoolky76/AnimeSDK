#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class E716594EF1118965; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xB6FA680)
#define MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xB6FA8F0)
#define MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FA890)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbManualStepClip_TypeDefinitionIndex = 8476;

	class MdbManualStepClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x3];
		::System::Int32 numSteps; // 0x2C
		::ECDE23E8DE86063D::E716594EF1118965* template_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBMANUALSTEPCLIP_GET_CLIPCAPS_OFFSET))(this);
		}
	};
}
