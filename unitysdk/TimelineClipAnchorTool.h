#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class TimelineClipAnchor;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TimelineClip; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define TIMELINECLIPANCHORTOOL_APPLYCLIPANCHOR_OFFSET UNITYSDK_OFFSET(0xA197EF0)
#define TIMELINECLIPANCHORTOOL_GETALLCLIPINTIMELINEASSETS_OFFSET UNITYSDK_OFFSET(0xA197030)
#define TIMELINECLIPANCHORTOOL_GETCLIPRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA197490)
#define TIMELINECLIPANCHORTOOL_GET_TIMELINE_OFFSET UNITYSDK_OFFSET(0xA197F90)
#define TIMELINECLIPANCHORTOOL_UPDATECLIPOFFSET_OFFSET UNITYSDK_OFFSET(0xA197D30)
#define TIMELINECLIPANCHORTOOL_UPDATECLIP_OFFSET UNITYSDK_OFFSET(0xA197B30)
#define TIMELINECLIPANCHORTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA1980C0)

inline static constexpr unsigned int TimelineClipAnchorTool_TypeDefinitionIndex = 24038;

class TimelineClipAnchorTool : public ::System::Object
{
public:
	::UnityEngine::Timeline::TimelineClip* clip; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* anchors; // 0x18
	::UnityEngine::Timeline::TimelineAsset* _timeline; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>* allClips; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL__CTOR_OFFSET))(this);
	}

	static ::System::Void GetAllClipInTimelineAssets(::UnityEngine::Timeline::TimelineAsset* F01894C7D94557FD, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>*& B300C5D496760898)
	{
		return ((::System::Void(*)(::UnityEngine::Timeline::TimelineAsset*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>*&))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_GETALLCLIPINTIMELINEASSETS_OFFSET))(F01894C7D94557FD, B300C5D496760898);
	}

	::System::Void UpdateClip(::UnityEngine::Timeline::TimelineClip* E9C051A760DB76FB, ::TimelineClipAnchor* B047D8644A566BBB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*, ::TimelineClipAnchor*))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_UPDATECLIP_OFFSET))(this, E9C051A760DB76FB, B047D8644A566BBB);
	}

	::System::Void UpdateClipOffset(::UnityEngine::Timeline::TimelineClip* E9C051A760DB76FB, ::TimelineClipAnchor* B047D8644A566BBB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TimelineClip*, ::TimelineClipAnchor*))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_UPDATECLIPOFFSET_OFFSET))(this, E9C051A760DB76FB, B047D8644A566BBB);
	}

	static ::System::Void GetClipRecursive(::UnityEngine::Timeline::TrackAsset* B5FB78D0DF844180, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>*& B300C5D496760898)
	{
		return ((::System::Void(*)(::UnityEngine::Timeline::TrackAsset*, ::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>*&))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_GETCLIPRECURSIVE_OFFSET))(B5FB78D0DF844180, B300C5D496760898);
	}

	::System::Void ApplyClipAnchor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_APPLYCLIPANCHOR_OFFSET))(this);
	}

	::UnityEngine::Timeline::TimelineAsset* get_Timeline()
	{
		return ((::UnityEngine::Timeline::TimelineAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHORTOOL_GET_TIMELINE_OFFSET))(this);
	}
};
