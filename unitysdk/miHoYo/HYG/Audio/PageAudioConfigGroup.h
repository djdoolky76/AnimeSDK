#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class PageAudioConfig; }

#define MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xA748570)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int PageAudioConfigGroup_TypeDefinitionIndex = 2854;

	class PageAudioConfigGroup : public ::System::Object
	{
	public:
		::System::String* groupName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::PageAudioConfig*>* pages; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PAGEAUDIOCONFIGGROUP__CTOR_OFFSET))(this);
		}
	};
}
