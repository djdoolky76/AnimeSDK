#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CHATDATA_CHATTRANSLATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA182BE0)

inline static constexpr unsigned int ChatData_ChatTranslationResult_TypeDefinitionIndex = 23989;

class ChatData_ChatTranslationResult : public ::System::Object
{
public:
	::System::String* DetectedSourceLanguage; // 0x10
	::System::String* TranslatedText; // 0x18
	::System::String* OriginalText; // 0x20
	::System::String* ErrorMessage; // 0x28
	::System::Int32 ErrorCode; // 0x30
	::Proto::LanguageType TargetLanguage; // 0x34
	::System::UInt32 SenderUid; // 0x38
	::System::Boolean Success; // 0x3C
	::System::Boolean IsSameLanguage; // 0x3D
	::System::Boolean FromCache; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 ShieldType; // 0x40
	::System::Byte _padding1[0x4];
	::System::Int64 SendTime; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_CHATTRANSLATIONRESULT__CTOR_OFFSET))(this);
	}
};
