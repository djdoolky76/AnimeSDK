#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"
#include "unitysdk/UnityEngine/Playables/FrameData.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

class KHCNDJENADM_GNFBAPPAJMH;
namespace MoleMole { class TimelineData; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace miHoYoEmotion { class EmoSync; }
namespace miHoYoEmotion { class SequenceClipBakeData; }

#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_AMKCCKPNIKM_OFFSET UNITYSDK_OFFSET(0x1DDDBC60)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_CCMOEOGDJHO_OFFSET UNITYSDK_OFFSET(0x1DDDBD00)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1DDDBCF0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_EJAILIEDLKD_OFFSET UNITYSDK_OFFSET(0x1DDDAAF0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1DDDBCE0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_GMJHLMLDOBK_OFFSET UNITYSDK_OFFSET(0x1DDDBAE0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_IGOIBBMEJEC_OFFSET UNITYSDK_OFFSET(0x1DDDA600)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_KMALIMCJGIO_OFFSET UNITYSDK_OFFSET(0x1DDDBAF0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_KOMCOGDOCMB_OFFSET UNITYSDK_OFFSET(0x1DDDBCC0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_LMBLIHFBJAA_OFFSET UNITYSDK_OFFSET(0x1DDDB8A0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET UNITYSDK_OFFSET(0x1DDDAA60)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET UNITYSDK_OFFSET(0x1DDDA570)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTART_OFFSET UNITYSDK_OFFSET(0x1DDD9860)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTOP_OFFSET UNITYSDK_OFFSET(0x1DDDA010)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1DDDBA40)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PILAHAEGEGF_OFFSET UNITYSDK_OFFSET(0x1DDDBCD0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PLBGNMKGMIA_OFFSET UNITYSDK_OFFSET(0x1DDDBCB0)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1DDDAE90)
#define MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1DDDBA90)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int WwiseAudioBehaviour_TypeDefinitionIndex = 70680;

	class WwiseAudioBehaviour : public ::UnityEngine::Playables::PlayableBehaviour
	{
	public:
		::System::String* soundName; // 0x10
		::System::String* whiteBoxAudioName; // 0x18
		::System::String* displayName; // 0x20
		::System::String* voKey; // 0x28
		::System::Boolean EmoSync; // 0x30
		::System::Byte _padding0[0x7];
		::miHoYoEmotion::EmoSync* emoSync; // 0x38
		::System::String* emoFacialKey; // 0x40
		::System::String* avatarShowingKey; // 0x48
		::System::String* emoPoseKey; // 0x50
		::UnityEngine::GameObject* followTarget; // 0x58
		::UnityEngine::GameObject* _audioEmitter; // 0x60
		::System::Boolean _isPaused; // 0x68
		::System::Byte _padding1[0x3];
		::System::UInt32 _audioPendingId; // 0x6C
		::System::UInt32 _audioPlayingId; // 0x70
		::System::Boolean _needPlay; // 0x74
		::System::Byte _padding2[0x3];
		::KHCNDJENADM_GNFBAPPAJMH* _subtitleViewer; // 0x78
		::MoleMole::TimelineData* _data; // 0x80
		::miHoYoEmotion::SequenceClipBakeData* bakeData; // 0x88
		::Foundation::AssetRequestHandle handler; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void OnGraphStart(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTART_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnGraphStop(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONGRAPHSTOP_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void OnBehaviourPlay(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPLAY_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void OnBehaviourPause(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONBEHAVIOURPAUSE_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN);
		}

		::System::Void ProcessFrame(::UnityEngine::Playables::Playable BCHJBMHGNIM, ::UnityEngine::Playables::FrameData FCHGCOHPANN, ::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PROCESSFRAME_OFFSET))(this, BCHJBMHGNIM, FCHGCOHPANN, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void GMJHLMLDOBK(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_GMJHLMLDOBK_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void KMALIMCJGIO(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_KMALIMCJGIO_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
		}

		::System::Void LMBLIHFBJAA(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_LMBLIHFBJAA_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void AMKCCKPNIKM(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 KCOOENBJFGO)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_AMKCCKPNIKM_OFFSET))(this, GJFHHEBPBIF, KCOOENBJFGO);
		}

		::System::Void PLBGNMKGMIA(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PLBGNMKGMIA_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KOMCOGDOCMB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_KOMCOGDOCMB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void PILAHAEGEGF(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_PILAHAEGEGF_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void IGOIBBMEJEC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_IGOIBBMEJEC_OFFSET))(this);
		}

		::System::Void DCKCKIGEEML(::UnityEngine::Playables::Playable JHCNJMPAMGC, ::UnityEngine::Playables::FrameData HKHKMBJKEBI, ::System::Object* JCDFFNBNOJL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable, ::UnityEngine::Playables::FrameData, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
		}

		::System::Void EJAILIEDLKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_EJAILIEDLKD_OFFSET))(this);
		}

		::System::Void CCMOEOGDJHO(::System::UInt32 GJFHHEBPBIF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_WWISEAUDIOBEHAVIOUR_CCMOEOGDJHO_OFFSET))(this, GJFHHEBPBIF);
		}
	};
}
