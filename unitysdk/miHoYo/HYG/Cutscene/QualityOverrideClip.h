#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class QualityOverride; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0xBB585C0)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xBB58530)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_RESOLVEQUALITYOVERRIDEREFERENCE_OFFSET UNITYSDK_OFFSET(0xBB58880)
#define MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xBB58540)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int QualityOverrideClip_TypeDefinitionIndex = 10037;

	class QualityOverrideClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReferencePC; // 0x18
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReferenceIOS; // 0x20
		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* QualityOverrideReferenceAndroid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_CREATEPLAYABLE_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541);
		}

		::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>* ResolveQualityOverrideReference()
		{
			return ((::miHoYo::HYG::SoftReference_1<::miHoYo::HYG::QualityOverride*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_QUALITYOVERRIDECLIP_RESOLVEQUALITYOVERRIDEREFERENCE_OFFSET))(this);
		}
	};
}
