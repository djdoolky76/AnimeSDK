#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKCHPCLGEDD___C_NKIGHLMHDOE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83D7B0)
#define KKCHPCLGEDD___C_NKIGHLMHDOE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int KKCHPCLGEDD___c_NKIGHLMHDOE_TypeDefinitionIndex = 64677;

struct alignas(8) KKCHPCLGEDD___c_NKIGHLMHDOE
{
	::System::Net::Http::HttpClient* PNGHDOOJBBE; // 0x10
	::System::String* AHCDBOOPCDI; // 0x18
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::Http::HttpResponseMessage*> ANMFCAHJDJG; // 0x40
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> MGBKFBMAKOC; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD___C_NKIGHLMHDOE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD___C_NKIGHLMHDOE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
