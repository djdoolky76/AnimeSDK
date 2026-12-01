#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole::Timeline { class MihoyoEffectTagControlTrack; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Timeline { class AnimationTrack; }
namespace UnityEngine::Timeline { class GroupTrack; }
namespace UnityEngine::Timeline { class TimelineAsset; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BFFOCIFACGM_OFFSET UNITYSDK_OFFSET(0x1CC886C0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BJDKIIBMGPH_OFFSET UNITYSDK_OFFSET(0x1CC88740)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BOFHOFJDJDF_OFFSET UNITYSDK_OFFSET(0x1CC88CA0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1CC88470)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1CC89200)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1CC886B0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_IPCJIJDFDEJ_OFFSET UNITYSDK_OFFSET(0x1CC88480)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_JDOEPFOICFJ_OFFSET UNITYSDK_OFFSET(0x1CC88E70)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_OBMLIMGOKJB_OFFSET UNITYSDK_OFFSET(0x1CC88CF0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1CC882A0)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1CC88320)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1CC88250)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1CC89210)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1CC87F40)
#define MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC883A0)

namespace MoleMole::Timeline::ZNet
{
	inline static constexpr unsigned int ZNetExQTETagSupportBehavior_TypeDefinitionIndex = 65365;

	class ZNetExQTETagSupportBehavior : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::UnityEngine::Playables::PlayableDirector* mainTLDirector; // 0x10
		::UnityEngine::Timeline::GroupTrack* volG; // 0x18
		::MoleMole::Timeline::MihoyoEffectTagControlTrack* volTagData; // 0x20
		::UnityEngine::Timeline::TimelineAsset* lightTL; // 0x28
		::MoleMole::Timeline::MihoyoEffectTagControlTrack* lightTagData; // 0x30
		::UnityEngine::Playables::PlayableDirector* lightDirector; // 0x38
		::UnityEngine::Timeline::GroupTrack* modelEffectG; // 0x40
		::MoleMole::Timeline::MihoyoEffectTagControlTrack* modelEffectTagData; // 0x48
		::System::Collections::Generic::HashSet_1<::UnityEngine::Light*>* m_setLightComShowMap; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR__CTOR_OFFSET))(this);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void IPCJIJDFDEJ(::UnityEngine::Timeline::AnimationTrack* BEHKEJLAGNO, ::System::Boolean MONCHGMGEEA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::AnimationTrack*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_IPCJIJDFDEJ_OFFSET))(this, BEHKEJLAGNO, MONCHGMGEEA);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void BFFOCIFACGM(::UnityEngine::Timeline::TrackAsset* CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BFFOCIFACGM_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Void BJDKIIBMGPH(::UnityEngine::Playables::PlayableDirector* DNIJGDIMANG, ::UnityEngine::Timeline::GroupTrack* CELBGJOAGHI, ::UnityEngine::Timeline::TimelineAsset* OGDDJDOEAIG, ::UnityEngine::Playables::PlayableDirector* CCDCNJAAFGN, ::UnityEngine::Timeline::GroupTrack* NOGHBIGKONL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::GroupTrack*, ::UnityEngine::Timeline::TimelineAsset*, ::UnityEngine::Playables::PlayableDirector*, ::UnityEngine::Timeline::GroupTrack*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BJDKIIBMGPH_OFFSET))(this, DNIJGDIMANG, CELBGJOAGHI, OGDDJDOEAIG, CCDCNJAAFGN, NOGHBIGKONL);
		}

		::System::Void BOFHOFJDJDF(::UnityEngine::Timeline::TrackAsset* CLNKAKKJGIA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::TrackAsset*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_BOFHOFJDJDF_OFFSET))(this, CLNKAKKJGIA);
		}

		::System::Void OBMLIMGOKJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_OBMLIMGOKJB_OFFSET))(this);
		}

		::System::Void JDOEPFOICFJ(::UnityEngine::Timeline::AnimationTrack* BEHKEJLAGNO, ::System::Boolean MONCHGMGEEA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Timeline::AnimationTrack*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_JDOEPFOICFJ_OFFSET))(this, BEHKEJLAGNO, MONCHGMGEEA);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_ZNET_ZNETEXQTETAGSUPPORTBEHAVIOR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}
	};
}
