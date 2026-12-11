#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TrackAsset; }
namespace miHoYo::HYG::Cutscene { class CutsceneSubtitleData; }
namespace miHoYo::HYG::Cutscene { class CutsceneSubtitleEntry; }

#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_APPLYTOTIMELINE_OFFSET UNITYSDK_OFFSET(0x8C61BA0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_AWAKE_OFFSET UNITYSDK_OFFSET(0x8C622E0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_COLLECTTRACKS_OFFSET UNITYSDK_OFFSET(0x8C61230)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_NORMALIZECSNAME_OFFSET UNITYSDK_OFFSET(0x8C61090)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8C61190)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8C60CB0)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_PREPAREDIRECTORFORSUBTITLEAPPLY_OFFSET UNITYSDK_OFFSET(0x8C61790)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_RESOLVECSNAME_OFFSET UNITYSDK_OFFSET(0x8C61A90)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_RESOLVELANGUAGETYPE_OFFSET UNITYSDK_OFFSET(0x8C61630)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_TRYAPPLYBEFOREPLAY_OFFSET UNITYSDK_OFFSET(0x8C60D50)
#define MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER__CTOR_OFFSET UNITYSDK_OFFSET(0x8C62380)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int CutsceneSubtitleTimelineApplier_TypeDefinitionIndex = 2164;

	class CutsceneSubtitleTimelineApplier : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Playables::PlayableDirector* _director; // 0x20
		::System::String* _csNameOverride; // 0x28
		::Proto::LanguageType _appliedLanguage; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>, ::miHoYo::HYG::Cutscene::CutsceneSubtitleEntry*>* _subtitleLookup; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* _trackCache; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_ONENABLE_OFFSET))(this);
		}

		static ::System::String* NormalizeCsName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_NORMALIZECSNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void CollectTracks(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>* AA13125F09B71BC5, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>* FE7F9CE31AD4D9BF)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::UnityEngine::Timeline::TrackAsset*>*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TrackAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_COLLECTTRACKS_OFFSET))(AA13125F09B71BC5, FE7F9CE31AD4D9BF);
		}

		::System::Boolean TryApplyBeforePlay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_TRYAPPLYBEFOREPLAY_OFFSET))(this);
		}

		::System::Boolean PrepareDirectorForSubtitleApply()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_PREPAREDIRECTORFORSUBTITLEAPPLY_OFFSET))(this);
		}

		::System::Boolean ApplyToTimeline(::UnityEngine::Timeline::TimelineAsset* E0AD141993B5C6FE, ::miHoYo::HYG::Cutscene::CutsceneSubtitleData* AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Timeline::TimelineAsset*, ::miHoYo::HYG::Cutscene::CutsceneSubtitleData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_APPLYTOTIMELINE_OFFSET))(this, E0AD141993B5C6FE, AB86B43DFE29D347);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_AWAKE_OFFSET))(this);
		}

		static ::Proto::LanguageType ResolveLanguageType()
		{
			return ((::Proto::LanguageType(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_RESOLVELANGUAGETYPE_OFFSET))();
		}

		::System::String* ResolveCsName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_CUTSCENESUBTITLETIMELINEAPPLIER_RESOLVECSNAME_OFFSET))(this);
		}
	};
}
