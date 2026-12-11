#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

class ChatData;
class ChatData_AC01ACAF9A7149DA;
class ChatData_ChatTranslationResult;

#define CHATDATA_F766C164F0DBF112_FD5C3077B51B8110_OFFSET UNITYSDK_OFFSET(0xA1883C0)
#define CHATDATA_F766C164F0DBF112__CTOR_OFFSET UNITYSDK_OFFSET(0xA182BD0)

inline static constexpr unsigned int ChatData_F766C164F0DBF112_TypeDefinitionIndex = 24012;

class ChatData_F766C164F0DBF112 : public ::System::Object
{
public:
	::ChatData_AC01ACAF9A7149DA* F57FC2D4DBE7DE61; // 0x10
	::ChatData* BC616BB28EA26010; // 0x18
	::System::ValueTuple_3<::System::UInt32, ::System::Int64, ::Proto::LanguageType> A0DB7A6B6ABC98DB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHATDATA_F766C164F0DBF112__CTOR_OFFSET))(this);
	}

	::System::Void FD5C3077B51B8110(::ChatData_ChatTranslationResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::ChatData_ChatTranslationResult*))((::PBYTE)hIl2Cpp + CHATDATA_F766C164F0DBF112_FD5C3077B51B8110_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
