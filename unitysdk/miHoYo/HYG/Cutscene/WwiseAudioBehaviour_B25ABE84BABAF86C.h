#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Cutscene { class WwiseAudioBehaviour; }

#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B25ABE84BABAF86C_AFD871901498E313_OFFSET UNITYSDK_OFFSET(0x9DF87E0)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B25ABE84BABAF86C__CTOR_OFFSET UNITYSDK_OFFSET(0x9DF87D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseAudioBehaviour_B25ABE84BABAF86C_TypeDefinitionIndex = 22998;

	class WwiseAudioBehaviour_B25ABE84BABAF86C : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3; // 0x10
		::miHoYo::HYG::Cutscene::WwiseAudioBehaviour* BC616BB28EA26010; // 0x18
		::System::Int32 E37328B6C29A26B7; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B25ABE84BABAF86C__CTOR_OFFSET))(this);
		}

		::System::Void AFD871901498E313(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B25ABE84BABAF86C_AFD871901498E313_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
