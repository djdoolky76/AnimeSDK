#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/TimelineBindingType.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineAsset; }

#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TRACKBINDINFO_GHEJPKNJCLK_OFFSET UNITYSDK_OFFSET(0x1C5053D0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TRACKBINDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C505380)

namespace MoleMole::Timeline::TimelineComponent
{
	inline static constexpr unsigned int TrackBindInfo_TypeDefinitionIndex = 88074;

	class TrackBindInfo : public ::System::Object
	{
	public:
		::TimelineBindingType BindingType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* relativePath; // 0x18
		::System::String* trackGuid; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TRACKBINDINFO__CTOR_OFFSET))(this);
		}

		::System::Void GHEJPKNJCLK(::UnityEngine::Transform* FLMBHOFPEPN, ::UnityEngine::Playables::PlayableDirector* NBGNGBGFHKO, ::UnityEngine::Timeline::TimelineAsset* BNLHPEHDJHH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::TimelineAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TRACKBINDINFO_GHEJPKNJCLK_OFFSET))(this, FLMBHOFPEPN, NBGNGBGFHKO, BNLHPEHDJHH);
		}
	};
}
