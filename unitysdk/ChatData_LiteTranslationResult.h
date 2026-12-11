#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CHATDATA_LITETRANSLATIONRESULT_GET_DISPLAYTEXT_OFFSET UNITYSDK_OFFSET(0xA186930)
#define CHATDATA_LITETRANSLATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA185150)

inline static constexpr unsigned int ChatData_LiteTranslationResult_TypeDefinitionIndex = 23992;

class ChatData_LiteTranslationResult : public ::System::Object
{
public:
	::System::String* ErrorMessage; // 0x10
	::System::String* DetectedSourceLanguage; // 0x18
	::System::String* OriginalText; // 0x20
	::System::String* TranslatedText; // 0x28
	::System::String* Id; // 0x30
	::System::Int32 Status; // 0x38
	::System::Int32 ErrorCode; // 0x3C
	::System::Boolean IsSameLanguage; // 0x40
	::System::Boolean FromCache; // 0x41
	::System::Boolean Success; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 ShieldType; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATIONRESULT__CTOR_OFFSET))(this);
	}

	::System::String* get_DisplayText()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATIONRESULT_GET_DISPLAYTEXT_OFFSET))(this);
	}
};
