#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TimelineClipAnchorType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Playables { class PlayableAsset; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TimelineClip; }
template <typename T> class A6C8DFCEAF1850E8;

#define TIMELINECLIPANCHOR_GETALLPLAYABLEASSETS_OFFSET UNITYSDK_OFFSET(0xD53CEB0)
#define TIMELINECLIPANCHOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD53D430)

inline static constexpr unsigned int TimelineClipAnchor_TypeDefinitionIndex = 19025;

class TimelineClipAnchor : public ::System::Object
{
public:
	::TimelineClipAnchorType type; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::Timeline::TimelineAsset* timeline; // 0x18
	::TimelineClipAnchorType targetType; // 0x20
	::System::Byte _padding1[0x4];
	::UnityEngine::Playables::PlayableAsset* target; // 0x28
	::System::Int32 offset; // 0x30
	::System::Boolean fixedDuration; // 0x34
	::System::Byte _padding2[0x3];
	::System::Collections::Generic::List_1<::UnityEngine::Timeline::TimelineClip*>* allClips; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHOR__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::UnityEngine::Playables::PlayableAsset*>*>* GetAllPlayableAssets()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::UnityEngine::Playables::PlayableAsset*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + TIMELINECLIPANCHOR_GETALLPLAYABLEASSETS_OFFSET))(this);
	}
};
