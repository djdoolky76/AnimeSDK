#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ChatData_B4F24CAF784F6B34;
class ChatData_TextTranslationResult;
namespace System { class String; }

#define CHATDATA_B1F068D52372A298_FCBBA3270FB01575_OFFSET UNITYSDK_OFFSET(0xA186C80)
#define CHATDATA_B1F068D52372A298__CTOR_OFFSET UNITYSDK_OFFSET(0xA186C70)

inline static constexpr unsigned int ChatData_B1F068D52372A298_TypeDefinitionIndex = 23997;

class ChatData_B1F068D52372A298 : public ::System::Object
{
public:
	::ChatData_B4F24CAF784F6B34* E9A0623BF57EBCD1; // 0x10
	::System::String* AAA228EF796151D4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_B1F068D52372A298__CTOR_OFFSET))(this);
	}

	::System::Void FCBBA3270FB01575(::ChatData_TextTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_TextTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_B1F068D52372A298_FCBBA3270FB01575_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
