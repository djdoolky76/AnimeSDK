#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0xD904860)
#define CRIWARE_CRITIMELINE_ATOM_CRIATOMTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD904800)

namespace CriWare::CriTimeline::Atom
{
	inline static constexpr unsigned int CriAtomTrack_TypeDefinitionIndex = 57288;

	class CriAtomTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::System::String* m_AisacControls; // 0xA0
		::System::Boolean m_StopOnWrapping; // 0xA8
		::System::Boolean m_StopAtGraphEnd; // 0xA9
		::System::Boolean m_ApplyPlayableSpeed; // 0xAA
		::System::Boolean m_CheckPosWithinClip; // 0xAB

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph B9480CA17D5C4EE5, ::UnityEngine::GameObject* B57A48BA7F25F541, ::System::Int32 F1078C9CB3C33715)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + CRIWARE_CRITIMELINE_ATOM_CRIATOMTRACK_CREATETRACKMIXER_OFFSET))(this, B9480CA17D5C4EE5, B57A48BA7F25F541, F1078C9CB3C33715);
		}
	};
}
