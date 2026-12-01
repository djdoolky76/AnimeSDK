#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/GGHDOBOBEPB.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/miHoYoEmotion/BlendShapeData.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace MoleMole { class TimelineData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYoEmotion { class EmoSync; }
namespace miHoYoEmotion { class SequenceClipBakeData; }

#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_AJHLFMHBADM_OFFSET UNITYSDK_OFFSET(0x1D2CEE30)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_AMKCCKPNIKM_OFFSET UNITYSDK_OFFSET(0x1D2CF700)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_BCBOAAJEADC_OFFSET UNITYSDK_OFFSET(0x1D2CF480)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CCMOEOGDJHO_OFFSET UNITYSDK_OFFSET(0x1D2CF390)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CJPEHCOPLKE_OFFSET UNITYSDK_OFFSET(0x1D2CF950)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1D2CF6F0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_EDLAICLEFIG_OFFSET UNITYSDK_OFFSET(0x1D2CD780)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GAANDEJJDPK_OFFSET UNITYSDK_OFFSET(0x1D2CF670)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_HASSUBTITLE_OFFSET UNITYSDK_OFFSET(0x1D2CCBA0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x1D2CCC50)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x1D2CCC40)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GGFLDAMPFEA_OFFSET UNITYSDK_OFFSET(0x1D2CE3E0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1D2CF940)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_KMALIMCJGIO_OFFSET UNITYSDK_OFFSET(0x1D2CF560)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1D2CF6E0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_NNBCIIDOOKG_OFFSET UNITYSDK_OFFSET(0x1D2CE1A0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_NNBIEECNMBJ_OFFSET UNITYSDK_OFFSET(0x1D2CE350)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_OKPDKNBGAGB_OFFSET UNITYSDK_OFFSET(0x1D2CDC30)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1D2CE0C0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1D2CE010)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1D2CCC60)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1D2CD490)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1D2CF6D0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PKKACJKEGBD_OFFSET UNITYSDK_OFFSET(0x1D2CF750)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1D2CF660)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1D2CE1E0)
#define MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2CF310)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ChatPlusDialogBehaviour_TypeDefinitionIndex = 67724;

	class ChatPlusDialogBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* NpcName; // 0x10
		::System::String* TextMapKey; // 0x18
		::System::String* VoID; // 0x20
		::System::Int32 priority; // 0x28
		::GGHDOBOBEPB subtitleSlot; // 0x2C
		::System::Boolean enableEmoSync; // 0x30
		::System::Boolean enableAudio; // 0x31
		::System::Byte _padding0[0x6];
		::miHoYoEmotion::EmoSync* emoSync; // 0x38
		::System::String* avatarShowingKey; // 0x40
		::System::String* emoFacialKey; // 0x48
		::System::String* emoPoseKey; // 0x50
		::UnityEngine::GameObject* followTarget; // 0x58
		::System::Collections::Generic::List_1<::miHoYoEmotion::BlendShapeData>* stopShapeDatas; // 0x60
		::Il2CppArray<::System::Int32>* disableInVoiceLanguages; // 0x68
		::System::Boolean disableMale; // 0x70
		::System::Boolean disableFemale; // 0x71
		::System::Byte _padding1[0x6];
		::UnityEngine::GameObject* _audioEmitter; // 0x78
		::System::Boolean _isPaused; // 0x80
		::System::Boolean _isLogicPaused; // 0x81
		::System::Boolean _needPlay; // 0x82
		::System::Byte _padding2[0x1];
		::System::UInt32 _audioPendingId; // 0x84
		::Foundation::AssetRequestHandle _emoHandler; // 0x88
		::miHoYoEmotion::SequenceClipBakeData* _bakeData; // 0xA8
		::MoleMole::TimelineData* _data; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasSubtitle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_HASSUBTITLE_OFFSET))(this);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_ISRUNNING_OFFSET))(this);
		}

		::System::Int32 get_InstanceId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void CCMOEOGDJHO(::System::UInt32 GJFHHEBPBIF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CCMOEOGDJHO_OFFSET))(this, GJFHHEBPBIF);
		}

		::System::Boolean BCBOAAJEADC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_BCBOAAJEADC_OFFSET))(this);
		}

		::System::Void NNBCIIDOOKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_NNBCIIDOOKG_OFFSET))(this);
		}

		::System::Void KMALIMCJGIO(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_KMALIMCJGIO_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
		}

		::System::Void AJHLFMHBADM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_AJHLFMHBADM_OFFSET))(this);
		}

		::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean GAANDEJJDPK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GAANDEJJDPK_OFFSET))(this);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void EDLAICLEFIG(::System::Int32 ILFBOCDKPGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_EDLAICLEFIG_OFFSET))(this, ILFBOCDKPGO);
		}

		::System::Void GGFLDAMPFEA(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GGFLDAMPFEA_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void AMKCCKPNIKM(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_AMKCCKPNIKM_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
		}

		::System::Void OKPDKNBGAGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_OKPDKNBGAGB_OFFSET))(this);
		}

		::System::Void PKKACJKEGBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_PKKACJKEGBD_OFFSET))(this);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void CJPEHCOPLKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_CJPEHCOPLKE_OFFSET))(this);
		}

		::System::Boolean NNBIEECNMBJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_CHATPLUSDIALOGBEHAVIOUR_NNBIEECNMBJ_OFFSET))(this);
		}
	};
}
