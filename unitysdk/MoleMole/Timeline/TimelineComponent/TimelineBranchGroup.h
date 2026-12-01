#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_AEGPPFGFGHI_OFFSET UNITYSDK_OFFSET(0x1CC84510)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_BBLKCCKLHOC_OFFSET UNITYSDK_OFFSET(0x1CC84D40)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_BDKKDLFLMGK_OFFSET UNITYSDK_OFFSET(0x1CC84ED0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_CAKFCAFJADC_OFFSET UNITYSDK_OFFSET(0x1CC846A0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_CNKGKHIOLOC_OFFSET UNITYSDK_OFFSET(0x1CC84830)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_GET_BRANCHTRACK_OFFSET UNITYSDK_OFFSET(0x1CC844F0)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_NHMEOIKMJNN_OFFSET UNITYSDK_OFFSET(0x1CC84A10)
#define MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC84500)

namespace MoleMole::Timeline::TimelineComponent
{
	inline static constexpr unsigned int TimelineBranchGroup_TypeDefinitionIndex = 87533;

	class TimelineBranchGroup : public ::System::Object
	{
	public:
		::System::String* BranchName; // 0x10
		::System::Double Duration; // 0x18
		::System::Double StartTime; // 0x20
		::System::String* BrachTrackGuid; // 0x28
		::System::Boolean IsMuted; // 0x30
		::System::Byte _padding0[0x7];
		::UnityEngine::Timeline::TrackAsset* _trackAsset; // 0x38
		::UnityEngine::Playables::PlayableDirector* rootPlayableDirector; // 0x40
		::UnityEngine::Playables::PlayableDirector* BranchPlayableDirector; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::TrackAsset* get_BranchTrack()
		{
			return ((::UnityEngine::Timeline::TrackAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_GET_BRANCHTRACK_OFFSET))(this);
		}

		::System::Void AEGPPFGFGHI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_AEGPPFGFGHI_OFFSET))(this);
		}

		::System::Void CAKFCAFJADC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_CAKFCAFJADC_OFFSET))(this);
		}

		::System::Void CNKGKHIOLOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_CNKGKHIOLOC_OFFSET))(this);
		}

		::System::Void NHMEOIKMJNN(::UnityEngine::Playables::PlayableDirector* CMAAGGLIPML, ::UnityEngine::Timeline::TimelineAsset* EOEKFHPALJG)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::TimelineAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_NHMEOIKMJNN_OFFSET))(this, CMAAGGLIPML, EOEKFHPALJG);
		}

		::System::Void BBLKCCKLHOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_BBLKCCKLHOC_OFFSET))(this);
		}

		::System::Void BDKKDLFLMGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_TIMELINECOMPONENT_TIMELINEBRANCHGROUP_BDKKDLFLMGK_OFFSET))(this);
		}
	};
}
