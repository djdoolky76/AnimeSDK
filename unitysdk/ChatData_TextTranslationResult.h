#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CHATDATA_TEXTTRANSLATIONRESULT_GET_DISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xA186910)
#define CHATDATA_TEXTTRANSLATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA17AC20)

inline static constexpr unsigned int ChatData_TextTranslationResult_TypeDefinitionIndex = 23990;

class ChatData_TextTranslationResult : public ::System::Object
{
public:
	::System::String* TranslatedText; // 0x10
	::System::String* DetectedSourceLanguage; // 0x18
	::System::String* OriginalText; // 0x20
	::System::String* TargetLanguageCode; // 0x28
	::System::String* ErrorMessage; // 0x30
	::System::Int32 ErrorCode; // 0x38
	::System::Int32 ShieldType; // 0x3C
	::System::Boolean Success; // 0x40
	::System::Boolean FromCache; // 0x41
	::System::Boolean IsSameLanguage; // 0x42

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_TEXTTRANSLATIONRESULT__CTOR_OFFSET))(this);
	}

	::System::String* get_DisplayText()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_TEXTTRANSLATIONRESULT_GET_DISPLAYTEXT_OFFSET))(this);
	}
};
