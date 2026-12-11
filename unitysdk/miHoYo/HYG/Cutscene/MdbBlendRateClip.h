#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/miHoYo/HYG/Cutscene/MdbPartBlendRate.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace ECDE23E8DE86063D { class E8E60083433EB847; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xB87AB50)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xB87AB40)
#define MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB87AA60)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbBlendRateClip_TypeDefinitionIndex = 9183;

	class MdbBlendRateClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::UnityEngine::ExposedReference_1<::UnityEngine::GameObject*> sourceGameObject; // 0x18
		::System::Byte _padding0[0x8];
		::System::Boolean findInParent; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* defaultBlendRate; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Cutscene::MdbPartBlendRate>* partOverrides; // 0x38
		::ECDE23E8DE86063D::E8E60083433EB847* template_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_MDBBLENDRATECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}
	};
}
