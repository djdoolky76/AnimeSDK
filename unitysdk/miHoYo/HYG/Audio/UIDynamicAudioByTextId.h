#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Audio/UIDynamicAudioBase.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID_GETDYNAMICAUDIO_OFFSET UNITYSDK_OFFSET(0xD537170)
#define MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID__CTOR_OFFSET UNITYSDK_OFFSET(0xD537150)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIDynamicAudioByTextId_TypeDefinitionIndex = 18998;

	class UIDynamicAudioByTextId : public ::miHoYo::HYG::Audio::UIDynamicAudioBase
	{
	public:
		::miHoYo::HYG::UI::TextEx* textEx2; // 0x20
		::System::UInt32 defaultEvent; // 0x28
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* configs; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetDynamicAudio()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_UIDYNAMICAUDIOBYTEXTID_GETDYNAMICAUDIO_OFFSET))(this);
		}
	};
}
