#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EffectSimulate/ESLoopable.h"
#include "unitysdk/MoleMole/EffectSimulate/NapEffectSimulatorMgr_ANGPCJBMJBK.h"

namespace MoleMole::EffectSimulate { class FloatKeyframeCurve; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Video { class VideoClip; }
namespace UnityEngine::Video { class VideoPlayer; }

#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_AJCFMHCPAFH_OFFSET UNITYSDK_OFFSET(0x1B9003B0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_AOGLMMAELAJ_OFFSET UNITYSDK_OFFSET(0x1B900090)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_BMOCCINHJEE_OFFSET UNITYSDK_OFFSET(0x1B9002C0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_CFMCLLBPFPK_OFFSET UNITYSDK_OFFSET(0x1B8FE6B0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1B900450)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DEDPLCENFAN_OFFSET UNITYSDK_OFFSET(0x1B9000A0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DHFLIKPINAL_OFFSET UNITYSDK_OFFSET(0x1B8FF4A0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_FNKLFEFJKOP_OFFSET UNITYSDK_OFFSET(0x1B8FFF30)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x1B8FF910)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_MATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0x1B8FFDC0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_VIDEOCLIP_OFFSET UNITYSDK_OFFSET(0x1B8FFCE0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_HBAPJGJGNPI_OFFSET UNITYSDK_OFFSET(0x1B8FE7E0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_HFJGHOBBBBN_OFFSET UNITYSDK_OFFSET(0x1B8FE870)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_JDMBGAOEGFD_OFFSET UNITYSDK_OFFSET(0x1B9001E0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_JDNOCCCIGOC_OFFSET UNITYSDK_OFFSET(0x1B900320)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_LLFFMFLGEMF_OFFSET UNITYSDK_OFFSET(0x1B8FF390)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1B8FF930)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_NKFAIBCECKF_OFFSET UNITYSDK_OFFSET(0x1B8FE670)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_OGBKLHBPBJP_OFFSET UNITYSDK_OFFSET(0x1B9004E0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_OKMGHHICPEN_OFFSET UNITYSDK_OFFSET(0x1B8FFFD0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_PMNHMLEDCHK_OFFSET UNITYSDK_OFFSET(0x1B8FE630)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x1B8FFD60)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_MATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0x1B8FFDE0)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_VIDEOCLIP_OFFSET UNITYSDK_OFFSET(0x1B8FFD00)
#define MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8FFE40)

namespace MoleMole::EffectSimulate
{
	inline static constexpr unsigned int ESVideoPlayer_TypeDefinitionIndex = 88172;

	class ESVideoPlayer : public ::MoleMole::EffectSimulate::ESLoopable
	{
	public:
		// static const ::System::Int32 DRAW_ORDER = 0x14; // 0x0
		::System::Boolean m_bHasSetVal; // 0x58
		::System::Byte _padding0[0x3];
		::System::Single m_PlaybackSpeedValCache; // 0x5C
		::System::Boolean m_bPlaybackSpeedChanged; // 0x60
		::System::Byte _padding1[0x7];
		::UnityEngine::Video::VideoPlayer* m_stVideoPlayer; // 0x68
		::System::Single m_fCurFrame; // 0x70
		::System::Byte _padding2[0x4];
		::MoleMole::EffectSimulate::FloatKeyframeCurve* playbackSpeed; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER__CTOR_OFFSET))(this);
		}

		::System::Boolean PMNHMLEDCHK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_PMNHMLEDCHK_OFFSET))(this);
		}

		::System::Boolean NKFAIBCECKF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_NKFAIBCECKF_OFFSET))(this);
		}

		::System::Void CFMCLLBPFPK(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_CFMCLLBPFPK_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HBAPJGJGNPI(::System::Single IANBFFEKMCG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_HBAPJGJGNPI_OFFSET))(this, IANBFFEKMCG);
		}

		::System::Void HFJGHOBBBBN(::UnityEngine::GameObject* GMMOMGHMCJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_HFJGHOBBBBN_OFFSET))(this, GMMOMGHMCJI);
		}

		::System::Void DHFLIKPINAL(::System::Single HILCHFMJCHO)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DHFLIKPINAL_OFFSET))(this, HILCHFMJCHO);
		}

		::System::Void MJPNJNDNLIE(::System::Boolean MHADCENCGJB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_MJPNJNDNLIE_OFFSET))(this, MHADCENCGJB);
		}

		::UnityEngine::Video::VideoClip* get_videoClip()
		{
			return ((::UnityEngine::Video::VideoClip*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_VIDEOCLIP_OFFSET))(this);
		}

		::System::Void set_videoClip(::UnityEngine::Video::VideoClip* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Video::VideoClip*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_VIDEOCLIP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Boolean get_loop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_LOOP_OFFSET))(this);
		}

		::System::Void set_loop(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_LOOP_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* get_materialProperty()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_GET_MATERIALPROPERTY_OFFSET))(this);
		}

		::System::Void set_materialProperty(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_SET_MATERIALPROPERTY_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void FNKLFEFJKOP(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_FNKLFEFJKOP_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OKMGHHICPEN(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_OKMGHHICPEN_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void AOGLMMAELAJ(::UnityEngine::GameObject* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_AOGLMMAELAJ_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Collections::Generic::List_1<::System::String*>* DEDPLCENFAN()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DEDPLCENFAN_OFFSET))(this);
		}

		::System::Void JDMBGAOEGFD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_JDMBGAOEGFD_OFFSET))(this);
		}

		::System::Boolean LLFFMFLGEMF(::MoleMole::EffectSimulate::NapEffectSimulatorMgr_ANGPCJBMJBK NOEDKICCHOA)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EffectSimulate::NapEffectSimulatorMgr_ANGPCJBMJBK))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_LLFFMFLGEMF_OFFSET))(this, NOEDKICCHOA);
		}

		::System::Boolean BMOCCINHJEE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_BMOCCINHJEE_OFFSET))(this);
		}

		::System::Boolean JDNOCCCIGOC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_JDNOCCCIGOC_OFFSET))(this);
		}

		::System::Void AJCFMHCPAFH(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_AJCFMHCPAFH_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DDIGBPNLHBD(::System::Boolean JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_DDIGBPNLHBD_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Boolean OGBKLHBPBJP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_EFFECTSIMULATE_ESVIDEOPLAYER_OGBKLHBPBJP_OFFSET))(this);
		}
	};
}
