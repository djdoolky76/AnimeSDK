#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Audio { class MonoUIAudio; }
namespace miHoYo::HYG::Audio { class UIAudio; }

#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64_B2B30A290E7DC920_OFFSET UNITYSDK_OFFSET(0x8B7B6A0)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64_B32B53D62D36035B_OFFSET UNITYSDK_OFFSET(0x8B7B650)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7B640)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoUIAudio_FA55FC29038FDB64_TypeDefinitionIndex = 20618;

	class MonoUIAudio_FA55FC29038FDB64 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::MonoUIAudio* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Audio::UIAudio* B6FE85D139171D92; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64__CTOR_OFFSET))(this);
		}

		::System::Void B32B53D62D36035B(::System::Int32 FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64_B32B53D62D36035B_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::System::Void B2B30A290E7DC920(::System::Int32 FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_FA55FC29038FDB64_B2B30A290E7DC920_OFFSET))(this, FF2A715A4DACEA3A);
		}
	};
}
