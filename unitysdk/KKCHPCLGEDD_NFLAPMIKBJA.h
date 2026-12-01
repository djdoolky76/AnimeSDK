#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class KKCHPCLGEDD;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKCHPCLGEDD_NFLAPMIKBJA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6639E0)
#define KKCHPCLGEDD_NFLAPMIKBJA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KKCHPCLGEDD_NFLAPMIKBJA_TypeDefinitionIndex = 64654;

struct alignas(8) KKCHPCLGEDD_NFLAPMIKBJA
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x10];
	::System::String* GJAIDBBKNBF; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x40
	::System::Byte _padding1[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_NFLAPMIKBJA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_NFLAPMIKBJA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
