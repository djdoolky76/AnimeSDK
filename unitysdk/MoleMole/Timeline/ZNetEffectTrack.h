#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"
#include "unitysdk/UnityEngine/Timeline/TrackAsset.h"
#include "unitysdk/UnityEngine/ExposedReference_1.h"
#include "unitysdk/UnityEngine/Playables/PlayableGraph.h"

namespace MoleMole::EffectSimulate { class NapEffectSimulatorMgr; }
namespace MoleMole::Timeline { class ZNetEffectPlayableAsset; }
namespace System { class String; }
namespace UnityEngine { class AnimationClip; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class IPropertyCollector; }
namespace UnityEngine::Timeline { class TimelineClip; }

#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_AKEADAHNOCE_OFFSET UNITYSDK_OFFSET(0x1D956FD0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_BNCAHIMIFMO_OFFSET UNITYSDK_OFFSET(0x1D956F00)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CANCUSTOMRECORD_OFFSET UNITYSDK_OFFSET(0x1D956780)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CEDECNHCNKP_OFFSET UNITYSDK_OFFSET(0x1D955F40)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CNLABPLNNPJ_OFFSET UNITYSDK_OFFSET(0x1D957000)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CREATEPLAYABLE_OFFSET UNITYSDK_OFFSET(0x1D9555B0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CREATETRACKMIXER_OFFSET UNITYSDK_OFFSET(0x1D956BB0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CUSTOMGETRECORDANIMCLIPIMP_OFFSET UNITYSDK_OFFSET(0x1D956900)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CUSTOMGETSCENEGAMEOBJECTIMP_OFFSET UNITYSDK_OFFSET(0x1D956860)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_DIEPMAIBOLJ_OFFSET UNITYSDK_OFFSET(0x1D956FE0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ECECKJKCOOE_OFFSET UNITYSDK_OFFSET(0x1D956F10)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ERRORMSG_OFFSET UNITYSDK_OFFSET(0x1D956460)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_GATHERPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1D956C60)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_HCHHDMLCLOD_OFFSET UNITYSDK_OFFSET(0x1D956FC0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_IHDKHCOGEBD_OFFSET UNITYSDK_OFFSET(0x1D956740)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_IMCKPDEGIGJ_OFFSET UNITYSDK_OFFSET(0x1D956F30)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ISCUSTOMGETRECORDANIMCLIP_OFFSET UNITYSDK_OFFSET(0x1D9568C0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ISCUSTOMGETSCENEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D956820)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_LDMGLCBKOKA_OFFSET UNITYSDK_OFFSET(0x1D956F70)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_LKHKAMNKELG_OFFSET UNITYSDK_OFFSET(0x1D956F20)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_NBIBMAPEODM_OFFSET UNITYSDK_OFFSET(0x1D956FB0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ONMUTESTATECHANGE_OFFSET UNITYSDK_OFFSET(0x1D956B20)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ONPASTETRACK_OFFSET UNITYSDK_OFFSET(0x1D956B70)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_PACKPGMKJEE_OFFSET UNITYSDK_OFFSET(0x1D956FF0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_PKIPOAPEPCM_OFFSET UNITYSDK_OFFSET(0x1D9563C0)
#define MOLEMOLE_TIMELINE_ZNETEFFECTTRACK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D956EA0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ZNetEffectTrack_TypeDefinitionIndex = 54550;

	class ZNetEffectTrack : public ::UnityEngine::Timeline::TrackAsset
	{
	public:
		::UnityEngine::Playables::Playable mixerPlayable; // 0xB0
		::UnityEngine::ExposedReference_1<::UnityEngine::Transform*> rootTransform; // 0xC0
		::System::Byte _padding0[0x8];
		::System::Boolean needResolve; // 0xD0
		::System::Byte _padding1[0x7];
		::MoleMole::Timeline::ZNetEffectPlayableAsset* m_stAsset; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK__CTOR_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* NNMAMNEJJAL, ::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CREATEPLAYABLE_OFFSET))(this, EEMMJIIDEIO, NNMAMNEJJAL, JBDHCNJNCPL);
		}

		::System::String* ErrorMsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ERRORMSG_OFFSET))(this);
		}

		::System::Boolean CanCustomRecord()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CANCUSTOMRECORD_OFFSET))(this);
		}

		::System::Boolean IsCustomGetSceneGameObject()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ISCUSTOMGETSCENEGAMEOBJECT_OFFSET))(this);
		}

		::UnityEngine::GameObject* CustomGetSceneGameObjectImp()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CUSTOMGETSCENEGAMEOBJECTIMP_OFFSET))(this);
		}

		::System::Boolean IsCustomGetRecordAnimClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ISCUSTOMGETRECORDANIMCLIP_OFFSET))(this);
		}

		::UnityEngine::AnimationClip* CustomGetRecordAnimClipImp()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CUSTOMGETRECORDANIMCLIPIMP_OFFSET))(this);
		}

		::System::Void OnMuteStateChange(::System::Boolean EICANEFEHOE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ONMUTESTATECHANGE_OFFSET))(this, EICANEFEHOE);
		}

		::System::Void OnPasteTrack()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ONPASTETRACK_OFFSET))(this);
		}

		::UnityEngine::Playables::Playable CreateTrackMixer(::UnityEngine::Playables::PlayableGraph EEMMJIIDEIO, ::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Int32 KBPFFPAINDC)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CREATETRACKMIXER_OFFSET))(this, EEMMJIIDEIO, GMMOMGHMCJI, KBPFFPAINDC);
		}

		::System::Void GatherProperties(::UnityEngine::Playables::PlayableDirector* HDOJKFHBFPM, ::UnityEngine::Timeline::IPropertyCollector* KKIHHPPINGM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_GATHERPROPERTIES_OFFSET))(this, HDOJKFHBFPM, KKIHHPPINGM);
		}

		::UnityEngine::AnimationClip* BNCAHIMIFMO()
		{
			return ((::UnityEngine::AnimationClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_BNCAHIMIFMO_OFFSET))(this);
		}

		static ::System::Single CEDECNHCNKP(::MoleMole::EffectSimulate::NapEffectSimulatorMgr* HNGEMLIFPBP, ::MoleMole::Timeline::ZNetEffectPlayableAsset* CHEBFEMDLIF)
		{
			return ((::System::Single(*)(::MoleMole::EffectSimulate::NapEffectSimulatorMgr*, ::MoleMole::Timeline::ZNetEffectPlayableAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CEDECNHCNKP_OFFSET))(HNGEMLIFPBP, CHEBFEMDLIF);
		}

		static ::System::Void PKIPOAPEPCM(::UnityEngine::Timeline::TimelineClip* JBDHCNJNCPL, ::System::Single KHHNMLGDGNH)
		{
			return ((::System::Void(*)(::UnityEngine::Timeline::TimelineClip*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_PKIPOAPEPCM_OFFSET))(JBDHCNJNCPL, KHHNMLGDGNH);
		}

		::System::Void ECECKJKCOOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_ECECKJKCOOE_OFFSET))(this);
		}

		::System::Void LKHKAMNKELG(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_LKHKAMNKELG_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Playables::Playable IMCKPDEGIGJ(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::System::Int32 JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_IMCKPDEGIGJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::UnityEngine::Playables::Playable LDMGLCBKOKA(::UnityEngine::Playables::PlayableGraph JHCNJMPAMGC, ::UnityEngine::GameObject* HKHKMBJKEBI, ::UnityEngine::Timeline::TimelineClip* JCDFFNBNOJL)
		{
			return ((::UnityEngine::Playables::Playable(*)(::PVOID, ::UnityEngine::Playables::PlayableGraph, ::UnityEngine::GameObject*, ::UnityEngine::Timeline::TimelineClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_LDMGLCBKOKA_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Boolean NBIBMAPEODM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_NBIBMAPEODM_OFFSET))(this);
		}

		::System::String* HCHHDMLCLOD()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_HCHHDMLCLOD_OFFSET))(this);
		}

		::UnityEngine::GameObject* AKEADAHNOCE()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_AKEADAHNOCE_OFFSET))(this);
		}

		::System::Boolean DIEPMAIBOLJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_DIEPMAIBOLJ_OFFSET))(this);
		}

		::System::Boolean PACKPGMKJEE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_PACKPGMKJEE_OFFSET))(this);
		}

		::UnityEngine::GameObject* IHDKHCOGEBD()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_IHDKHCOGEBD_OFFSET))(this);
		}

		::System::Void CNLABPLNNPJ(::UnityEngine::Playables::PlayableDirector* JHCNJMPAMGC, ::UnityEngine::Timeline::IPropertyCollector* HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::IPropertyCollector*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNETEFFECTTRACK_CNLABPLNNPJ_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
