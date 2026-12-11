#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class StringSelectorItem; }
namespace miHoYo::HYG::Localization { class LocalizationString; }

#define MIHOYO_HYG_PERFORMANCE_CHOICECONTENT_GETCONTENT_OFFSET UNITYSDK_OFFSET(0xA7406B0)
#define MIHOYO_HYG_PERFORMANCE_CHOICECONTENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA740540)
#define MIHOYO_HYG_PERFORMANCE_CHOICECONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA740940)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ChoiceContent_TypeDefinitionIndex = 2837;

	class ChoiceContent : public ::System::Object
	{
	public:
		::System::String* content; // 0x10
		::miHoYo::HYG::Localization::LocalizationString* content_l10n; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::StringSelectorItem*>* contentSelector; // 0x20
		::System::String* desc; // 0x28
		::System::UInt32 textGuid; // 0x30
		::System::Boolean useContentSelector; // 0x34
		::System::Byte _padding0[0x3];
		::System::Int32 textId; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHOICECONTENT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHOICECONTENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* GetContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHOICECONTENT_GETCONTENT_OFFSET))(this);
		}
	};
}
