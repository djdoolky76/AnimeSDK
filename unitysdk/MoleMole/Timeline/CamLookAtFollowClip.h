#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableAsset.h"
#include "unitysdk/UnityEngine/Timeline/ClipCaps.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"

namespace MoleMole::Timeline { class CamLookAtFollowBehaviour; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class IExposedPropertyTable; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1DDB7A60)
#define MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_GET_CLIPCAPS_OFFSET UNITYSDK_OFFSET(0x1DDB7A50)
#define MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_GHANNAAFNBO_OFFSET UNITYSDK_OFFSET(0x1DDB7CE0)
#define MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB7F40)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int CamLookAtFollowClip_TypeDefinitionIndex = 80778;

	class CamLookAtFollowClip : public ::UnityEngine::Playables::PlayableAsset
	{
	public:
		::MoleMole::Timeline::CamLookAtFollowBehaviour* template_; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP__CTOR_OFFSET))(this);
		}

		::UnityEngine::Timeline::ClipCaps get_clipCaps()
		{
			return ((::UnityEngine::Timeline::ClipCaps(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_GET_CLIPCAPS_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* FJMKJNLDGLJ)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, FJMKJNLDGLJ);
		}

		static ::UnityEngine::Transform* GHANNAAFNBO(::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> IIAKLKCBGPD, ::UnityEngine::IExposedPropertyTable* KAIGGCDJLHN, ::UnityEngine::GameObject* FJMKJNLDGLJ, ::System::String* EDAJEFBOEEA)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::ExposedReference_1<::UnityEngine::Transform*>, ::UnityEngine::IExposedPropertyTable*, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CAMLOOKATFOLLOWCLIP_GHANNAAFNBO_OFFSET))(IIAKLKCBGPD, KAIGGCDJLHN, FJMKJNLDGLJ, EDAJEFBOEEA);
		}
	};
}
