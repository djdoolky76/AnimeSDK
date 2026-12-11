#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_MOVETOTRACK_IMPL_OFFSET UNITYSDK_OFFSET(0x14FE5710)
#define UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_MOVETOTRACK_OFFSET UNITYSDK_OFFSET(0x14FE5180)
#define UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_TRYMOVETOTRACK_OFFSET UNITYSDK_OFFSET(0x14FE5D20)
#define UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FE5980)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimelineClipExtensions_TypeDefinitionIndex = 59156;

	class TimelineClipExtensions : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_k_UndoSetParentTrackText()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(TimelineClipExtensions_TypeDefinitionIndex)->GetStaticField(0x2A238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS__CCTOR_OFFSET))();
		}

		static ::System::Void MoveToTrack(::UnityEngine::Timeline::TimelineClip* EB780E04E31A524D, ::UnityEngine::Timeline::TrackAsset* BED3FF10FCC9DC24)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_MOVETOTRACK_OFFSET))(EB780E04E31A524D, BED3FF10FCC9DC24);
		}

		static ::System::Void MoveToTrack_Impl(::UnityEngine::Timeline::TimelineClip* EB780E04E31A524D, ::UnityEngine::Timeline::TrackAsset* BED3FF10FCC9DC24, ::UnityEngine::Object* F01894C7D94557FD, ::UnityEngine::Timeline::TrackAsset* B174750E504E8979)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Object*, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_MOVETOTRACK_IMPL_OFFSET))(EB780E04E31A524D, BED3FF10FCC9DC24, F01894C7D94557FD, B174750E504E8979);
		}

		static ::System::Boolean TryMoveToTrack(::UnityEngine::Timeline::TimelineClip* EB780E04E31A524D, ::UnityEngine::Timeline::TrackAsset* BED3FF10FCC9DC24)
		{
			return ((::System::Boolean(*)(::UnityEngine::Timeline::TimelineClip*, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMELINECLIPEXTENSIONS_TRYMOVETOTRACK_OFFSET))(EB780E04E31A524D, BED3FF10FCC9DC24);
		}
	};
}
