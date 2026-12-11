#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class AudioManager; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Cutscene { class WwiseAudioBehaviour; }

#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B0D383B5DCA3B431_B162857C64E98124_OFFSET UNITYSDK_OFFSET(0x9DF87A0)
#define MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B0D383B5DCA3B431__CTOR_OFFSET UNITYSDK_OFFSET(0x9DF8790)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int WwiseAudioBehaviour_B0D383B5DCA3B431_TypeDefinitionIndex = 22997;

	class WwiseAudioBehaviour_B0D383B5DCA3B431 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::AudioManager* EC10BBD5CCD079D3; // 0x10
		::miHoYo::HYG::Cutscene::WwiseAudioBehaviour* BC616BB28EA26010; // 0x18
		::System::Int32 E37328B6C29A26B7; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B0D383B5DCA3B431__CTOR_OFFSET))(this);
		}

		::System::Void B162857C64E98124(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_WWISEAUDIOBEHAVIOUR_B0D383B5DCA3B431_B162857C64E98124_OFFSET))(this, F01894C7D94557FD);
		}
	};
}
