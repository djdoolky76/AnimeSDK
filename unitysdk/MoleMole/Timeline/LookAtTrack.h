#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDMPGBCBJFA.h"
#include "unitysdk/UnityEngine/Animations/AnimationScriptPlayable.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Animations/AnimationLayerMixerPlayable.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

class JDDAMLIIEGH;
namespace MoleMole::Timeline { class LookAtClipAsset; }
namespace MoleMole::Timeline { class LookAtIKConfig; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class AvatarMask; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IPropertyCollector; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_LOOKATTRACK_AKEADAHNOCE_OFFSET UNITYSDK_OFFSET(0x1B44FAC0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_BNCAHIMIFMO_OFFSET UNITYSDK_OFFSET(0x1B44FAB0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CANCUSTOMRECORD_OFFSET UNITYSDK_OFFSET(0x1B44C210)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CNLABPLNNPJ_OFFSET UNITYSDK_OFFSET(0x1B44FAA0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CREATELAYERPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1B44C2D0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CREATEPOSTPROCESSPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1B44EB70)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CREATERECORDABLECLIP_OFFSET UNITYSDK_OFFSET(0x1B44EDC0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CUSTOMGETRECORDANIMCLIPIMP_OFFSET UNITYSDK_OFFSET(0x1B44EEC0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_CUSTOMGETSCENEGAMEOBJECTIMP_OFFSET UNITYSDK_OFFSET(0x1B44F870)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_DIEPMAIBOLJ_OFFSET UNITYSDK_OFFSET(0x1B44F9D0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1B44EF00)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_APPLYLAYERAVATARMASK_OFFSET UNITYSDK_OFFSET(0x1B44C0C0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_HASLAYERPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1B44C0B0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_INCLIPMODE_OFFSET UNITYSDK_OFFSET(0x1B44C250)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_INFINITECLIP_OFFSET UNITYSDK_OFFSET(0x1B44C080)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_ISADDITIVE_OFFSET UNITYSDK_OFFSET(0x1B44C0A0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_LAYERAVATARMASK_OFFSET UNITYSDK_OFFSET(0x1B44C1F0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GET_LAYERWEIGHT_OFFSET UNITYSDK_OFFSET(0x1B44C200)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_GHEPCCEHPAO_OFFSET UNITYSDK_OFFSET(0x1B44FAE0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_IHDGBFGMELM_OFFSET UNITYSDK_OFFSET(0x1B44F9E0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_ISCUSTOMGETRECORDANIMCLIP_OFFSET UNITYSDK_OFFSET(0x1B44EE80)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_ISCUSTOMGETSCENEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1B44C290)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_JMPOABNOOFI_OFFSET UNITYSDK_OFFSET(0x1B44E9C0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_KDHFDMNFDPB_OFFSET UNITYSDK_OFFSET(0x1B44E890)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_NBIBMAPEODM_OFFSET UNITYSDK_OFFSET(0x1B44F9C0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_ONLAYERCONNECTED_OFFSET UNITYSDK_OFFSET(0x1B44ECE0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_PACKPGMKJEE_OFFSET UNITYSDK_OFFSET(0x1B44FAD0)
#define MOLEMOLE_TIMELINE_LOOKATTRACK_SET_INFINITECLIP_OFFSET UNITYSDK_OFFSET(0x1B44C090)
#define MOLEMOLE_TIMELINE_LOOKATTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B44F8B0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int LookAtTrack_TypeDefinitionIndex = 46436;

	class LookAtTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::UnityEngine::AnimationClip* m_InfiniteClip; // 0xB0
		::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> characterRoot; // 0xB8
		::System::Byte _padding0[0x8];
		::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> lookAtTarget; // 0xC8
		::System::Byte _padding1[0x8];
		::MoleMole::Timeline::LookAtIKConfig* ikConfig; // 0xD8
		::MDMPGBCBJFA m_BlendMode; // 0xE0
		::System::Byte _padding2[0x4];
		::UnityEngine::AvatarMask* m_AvatarMask; // 0xE8
		::JDDAMLIIEGH* m_RuntimeSampler; // 0xF0
		::UnityEngine::Animations::AnimationScriptPlayable m_IKPlayable; // 0xF8
		::System::Boolean isValid; // 0x108

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* get_infiniteClip()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_INFINITECLIP_OFFSET))(this);
		}

		::System::Void set_infiniteClip(::UnityEngine::AnimationClip* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_SET_INFINITECLIP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_isAdditive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_ISADDITIVE_OFFSET))(this);
		}

		::System::Boolean get_hasLayerPlayable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_HASLAYERPLAYABLE_OFFSET))(this);
		}

		::System::Boolean get_applyLayerAvatarMask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_APPLYLAYERAVATARMASK_OFFSET))(this);
		}

		::UnityEngine::AvatarMask* get_layerAvatarMask()
		{
			return ((::UnityEngine::AvatarMask*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_LAYERAVATARMASK_OFFSET))(this);
		}

		::System::Single get_layerWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_LAYERWEIGHT_OFFSET))(this);
		}

		::System::Boolean CanCustomRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CANCUSTOMRECORD_OFFSET))(this);
		}

		::System::Boolean get_inClipMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GET_INCLIPMODE_OFFSET))(this);
		}

		::System::Boolean IsCustomGetSceneGameObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_ISCUSTOMGETSCENEGAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateLayerPlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CREATELAYERPLAYABLE_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI);
		}

		::UnityEngine::Playables::Playable CreatePostProcessPlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CREATEPOSTPROCESSPLAYABLE_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI);
		}

		::System::Void OnLayerConnected(::UnityEngine::Animations::AnimationLayerMixerPlayable GLNMAIKDJLI, ::System::Int32 JBBBJHEDGJC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationLayerMixerPlayable, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_ONLAYERCONNECTED_OFFSET))(this, GLNMAIKDJLI, JBBBJHEDGJC);
		}

		::UnityEngine::Timeline::TimelineClip* CreateRecordableClip(::UnityEngine::AnimationClip* DAFJNGICHJL)
		{
			return ((::UnityEngine::Timeline::TimelineClip*(*)(::PVOID, ::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CREATERECORDABLECLIP_OFFSET))(this, DAFJNGICHJL);
		}

		::System::Boolean IsCustomGetRecordAnimClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_ISCUSTOMGETRECORDANIMCLIP_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* CustomGetRecordAnimClipImp()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CUSTOMGETRECORDANIMCLIPIMP_OFFSET))(this);
		}

		::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::UnityEngine::Timeline::IPropertyCollector* KKIHHPPINGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GATHERPROPERTIES_OFFSET))(this, HDOJKFHBFPM, KKIHHPPINGM);
		}

		::UnityEngine::GameObject* CustomGetSceneGameObjectImp()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CUSTOMGETSCENEGAMEOBJECTIMP_OFFSET))(this);
		}

		::System::Boolean NBIBMAPEODM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_NBIBMAPEODM_OFFSET))(this);
		}

		::System::Boolean DIEPMAIBOLJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_DIEPMAIBOLJ_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* JMPOABNOOFI()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_JMPOABNOOFI_OFFSET))(this);
		}

		::System::Void CNLABPLNNPJ(::UnityEngine::Playables::PlayableDirector* JHCNJMPAMGC, ::UnityEngine::Timeline::IPropertyCollector* HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_CNLABPLNNPJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::UnityEngine::AnimationClip* BNCAHIMIFMO()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_BNCAHIMIFMO_OFFSET))(this);
		}

		::MoleMole::Timeline::LookAtClipAsset* IHDGBFGMELM()
		{
			return ((::MoleMole::Timeline::LookAtClipAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_IHDGBFGMELM_OFFSET))(this);
		}

		static ::System::Boolean KDHFDMNFDPB(::System::String* IMKMFJBINDM)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_KDHFDMNFDPB_OFFSET))(IMKMFJBINDM);
		}

		::UnityEngine::GameObject* AKEADAHNOCE()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_AKEADAHNOCE_OFFSET))(this);
		}

		::System::Boolean PACKPGMKJEE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_PACKPGMKJEE_OFFSET))(this);
		}

		static ::System::String* GHEPCCEHPAO(::System::String* PNMFOKAHPHG)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_LOOKATTRACK_GHEPCCEHPAO_OFFSET))(PNMFOKAHPHG);
		}
	};
}
