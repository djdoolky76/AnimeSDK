#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class DOTweenAnimation; }

#define GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_DOTWEENAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xBD6EB60)

namespace GameModules::Audio::UIAudio
{
	inline static constexpr unsigned int MonoDOTweenAudio_DOTweenAudio_TypeDefinitionIndex = 10669;

	class MonoDOTweenAudio_DOTweenAudio : public ::System::Object
	{
	public:
		::DG::Tweening::DOTweenAnimation* doTweenAnimation; // 0x10
		::System::UInt32 Event; // 0x18
		::System::UInt32 StopEvent; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_AUDIO_UIAUDIO_MONODOTWEENAUDIO_DOTWEENAUDIO__CTOR_OFFSET))(this);
		}
	};
}
