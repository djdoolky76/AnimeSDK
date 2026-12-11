#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CHATDATA_LITETRANSLATIONBATCHRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA185140)

inline static constexpr unsigned int ChatData_LiteTranslationBatchResult_TypeDefinitionIndex = 23993;

class ChatData_LiteTranslationBatchResult : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* Results; // 0x10
	::System::String* ErrorMessage; // 0x18
	::System::String* TargetLanguageCode; // 0x20
	::System::Boolean Success; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 ErrorCode; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_LITETRANSLATIONBATCHRESULT__CTOR_OFFSET))(this);
	}
};
