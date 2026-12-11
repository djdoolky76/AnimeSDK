#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Timeline { class GroupTrack; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_GETGROUP_OFFSET UNITYSDK_OFFSET(0x14FFA870)
#define UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_SETGROUP_OFFSET UNITYSDK_OFFSET(0x14FFA940)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TrackAssetExtensions_TypeDefinitionIndex = 59191;

	class TrackAssetExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Timeline::GroupTrack* GetGroup(::UnityEngine::Timeline::TrackAsset* F01894C7D94557FD)
		{
			return ((::UnityEngine::Timeline::GroupTrack*(*)(::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_GETGROUP_OFFSET))(F01894C7D94557FD);
		}

		static ::System::Void SetGroup(::UnityEngine::Timeline::TrackAsset* F01894C7D94557FD, ::UnityEngine::Timeline::GroupTrack* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TrackAsset*, ::UnityEngine::Timeline::GroupTrack*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TRACKASSETEXTENSIONS_SETGROUP_OFFSET))(F01894C7D94557FD, F702B42BF3078ADF);
		}
	};
}
