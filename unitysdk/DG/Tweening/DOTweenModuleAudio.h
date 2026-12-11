#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DG/Tweening/Plugins/Options/FloatOptions.h"

namespace DG::Tweening::Core { template <typename T1, typename T2, typename T3> class TweenerCore_3; }
namespace System { class String; }
namespace UnityEngine { class AudioSource; }
namespace UnityEngine::Audio { class AudioMixer; }

#define DG_TWEENING_DOTWEENMODULEAUDIO_DOCOMPLETE_OFFSET UNITYSDK_OFFSET(0x8379B20)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOFADE_OFFSET UNITYSDK_OFFSET(0x83799A0)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOFLIP_OFFSET UNITYSDK_OFFSET(0x8379670)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOGOTO_OFFSET UNITYSDK_OFFSET(0x83796E0)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOKILL_OFFSET UNITYSDK_OFFSET(0x83794E0)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOPAUSE_OFFSET UNITYSDK_OFFSET(0x8379520)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOPITCH_OFFSET UNITYSDK_OFFSET(0x8379390)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAYBACKWARDS_OFFSET UNITYSDK_OFFSET(0x8379760)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAYFORWARD_OFFSET UNITYSDK_OFFSET(0x83797D0)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAY_OFFSET UNITYSDK_OFFSET(0x8379590)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DORESTART_OFFSET UNITYSDK_OFFSET(0x8379600)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOREWIND_OFFSET UNITYSDK_OFFSET(0x8379C10)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOSETFLOAT_OFFSET UNITYSDK_OFFSET(0x8379840)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOSMOOTHREWIND_OFFSET UNITYSDK_OFFSET(0x8379BA0)
#define DG_TWEENING_DOTWEENMODULEAUDIO_DOTOGGLEPAUSE_OFFSET UNITYSDK_OFFSET(0x8379320)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleAudio_TypeDefinitionIndex = 45830;

	class DOTweenModuleAudio : public ::System::Object
	{
	public:
		static ::System::Int32 DOTogglePause(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOTOGGLEPAUSE_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOPitch(::UnityEngine::AudioSource* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::AudioSource*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOPITCH_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOKill(::UnityEngine::Audio::AudioMixer* A729875DF9D84702, ::System::Boolean A7AE62A0E5BF67B0)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOKILL_OFFSET))(A729875DF9D84702, A7AE62A0E5BF67B0);
		}

		static ::System::Int32 DOPause(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOPAUSE_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOPlay(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAY_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DORestart(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DORESTART_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOFlip(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOFLIP_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOGoto(::UnityEngine::Audio::AudioMixer* A729875DF9D84702, ::System::Single F057CEE851D2D769, ::System::Boolean E1447BC698B8D392)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOGOTO_OFFSET))(A729875DF9D84702, F057CEE851D2D769, E1447BC698B8D392);
		}

		static ::System::Int32 DOPlayBackwards(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAYBACKWARDS_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DOPlayForward(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOPLAYFORWARD_OFFSET))(A729875DF9D84702);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOSetFloat(::UnityEngine::Audio::AudioMixer* A729875DF9D84702, ::System::String* B98C5AA3C0959563, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::Audio::AudioMixer*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOSETFLOAT_OFFSET))(A729875DF9D84702, B98C5AA3C0959563, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>* DOFade(::UnityEngine::AudioSource* A729875DF9D84702, ::System::Single BCA1DC94B7F0D82B, ::System::Single AFD5C6E23FE127FA)
		{
			return ((::DG::Tweening::Core::TweenerCore_3<::System::Single, ::System::Single, ::DG::Tweening::Plugins::Options::FloatOptions>*(*)(::UnityEngine::AudioSource*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOFADE_OFFSET))(A729875DF9D84702, BCA1DC94B7F0D82B, AFD5C6E23FE127FA);
		}

		static ::System::Int32 DOComplete(::UnityEngine::Audio::AudioMixer* A729875DF9D84702, ::System::Boolean AB7C5D11E554C18B)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*, ::System::Boolean))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOCOMPLETE_OFFSET))(A729875DF9D84702, AB7C5D11E554C18B);
		}

		static ::System::Int32 DOSmoothRewind(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOSMOOTHREWIND_OFFSET))(A729875DF9D84702);
		}

		static ::System::Int32 DORewind(::UnityEngine::Audio::AudioMixer* A729875DF9D84702)
		{
			return ((::System::Int32(*)(::UnityEngine::Audio::AudioMixer*))((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEAUDIO_DOREWIND_OFFSET))(A729875DF9D84702);
		}
	};
}
