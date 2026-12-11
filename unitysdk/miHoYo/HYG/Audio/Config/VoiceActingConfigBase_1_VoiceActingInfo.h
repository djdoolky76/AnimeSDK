#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/VoiceActing/ContentFrom.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int VoiceActingConfigBase_1_VoiceActingInfo_TypeDefinitionIndex = 7877;

	template <typename T>
	class VoiceActingConfigBase_1_VoiceActingInfo : public ::System::Object
	{
	public:
		::System::String* id; // 0x0
		::System::UInt32 guid; // 0x0
		::System::String* content; // 0x0
		::System::Int32 version; // 0x0
		::miHoYo::HYG::Audio::VoiceActing::ContentFrom from; // 0x0
		::System::UInt64 sourceId; // 0x0
		::Proto::LanguageType languageType; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* speakers; // 0x0
	};
}
