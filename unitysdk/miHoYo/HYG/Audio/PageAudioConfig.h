#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class PageAudioState; }

#define MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIG_HASBGM_OFFSET UNITYSDK_OFFSET(0xD3FEB70)
#define MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3FECE0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int PageAudioConfig_TypeDefinitionIndex = 18405;

	class PageAudioConfig : public ::System::Object
	{
	public:
		::System::String* panelName; // 0x10
		::System::UInt32 pageStyle; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::PageAudioState*>* bgmStates; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* opens; // 0x28
		::System::Int32 openPriority; // 0x30
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* closes; // 0x38
		::System::Int32 closePriority; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean HasBGM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIG_HASBGM_OFFSET))(this);
		}
	};
}
