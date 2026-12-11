#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"

namespace CriWare::CriMana { class MovieInfo; }
namespace System { class Object; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GETSEEKFRAME_OFFSET UNITYSDK_OFFSET(0xD91EEC0)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0xD91EB90)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xD91EB60)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_ISMOVIEINFOREADY_OFFSET UNITYSDK_OFFSET(0xD91EB10)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_ISSAMEMOVIE_OFFSET UNITYSDK_OFFSET(0xD91EBA0)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_REPLACEMOVIEINFO_OFFSET UNITYSDK_OFFSET(0xD91ECE0)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_STRUCTTOMOVIEINFO_OFFSET UNITYSDK_OFFSET(0xD91EB20)
#define CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8E7830)

namespace CriWare::CriTimeline::Mana
{
	inline static constexpr unsigned int CriManaClipBase_TypeDefinitionIndex = 57390;

	class CriManaClipBase : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::System::Guid guid; // 0x18
		::System::Boolean m_loopWithinClip; // 0x28
		::System::Boolean m_useOnMemoryPlayback; // 0x29
		::System::Byte _padding0[0x6];
		::System::Runtime::InteropServices::GCHandle gcHandle; // 0x30
		::System::Double m_movieFrameRate; // 0x38
		::System::Double m_clipDuration; // 0x40
		::System::Single m_fadeinDuration; // 0x48
		::System::Byte _padding1[0x4];
		::UnityEngine::AnimationCurve* m_fadeinCurve; // 0x50
		::System::Single m_fadeoutDuration; // 0x58
		::System::Byte _padding2[0x4];
		::UnityEngine::AnimationCurve* m_fadeoutCurve; // 0x60
		::System::Boolean m_fadeAudio; // 0x68
		::System::Byte _padding3[0x7];
		::UnityEngine::Timeline::TimelineClip* m_clip; // 0x70
		::System::Nullable_1<::System::Object*> m_movieInfoStruct; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsMovieInfoReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_ISMOVIEINFOREADY_OFFSET))(this);
		}

		::System::Nullable_1<::System::Object*> StructToMovieInfo(::CriWare::CriMana::MovieInfo* B78709C91A092E2F)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::PVOID, ::CriWare::CriMana::MovieInfo*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_STRUCTTOMOVIEINFO_OFFSET))(this, B78709C91A092E2F);
		}

		::System::Double get_duration()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_DURATION_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GET_CLIPCAPS_OFFSET))(this);
		}

		::System::Boolean IsSameMovie(::CriWare::CriMana::MovieInfo* B78709C91A092E2F)
		{
			return ((::System::Boolean(*)(::PVOID, ::CriWare::CriMana::MovieInfo*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_ISSAMEMOVIE_OFFSET))(this, B78709C91A092E2F);
		}

		::System::Void ReplaceMovieInfo(::CriWare::CriMana::MovieInfo* B78709C91A092E2F)
		{
			return ((::System::Void(*)(::PVOID, ::CriWare::CriMana::MovieInfo*))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_REPLACEMOVIEINFO_OFFSET))(this, B78709C91A092E2F);
		}

		::System::Int32 GetSeekFrame(::System::Double F2A0DB6D5B5D4EF8, ::System::Boolean B073D3779987AA9A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Boolean))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_MANA_CRIMANACLIPBASE_GETSEEKFRAME_OFFSET))(this, F2A0DB6D5B5D4EF8, B073D3779987AA9A);
		}
	};
}
