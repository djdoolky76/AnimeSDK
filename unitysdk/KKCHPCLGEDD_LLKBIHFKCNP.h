#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class KKCHPCLGEDD;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KKCHPCLGEDD_LLKBIHFKCNP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83D7C0)
#define KKCHPCLGEDD_LLKBIHFKCNP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int KKCHPCLGEDD_LLKBIHFKCNP_TypeDefinitionIndex = 64662;

struct alignas(8) KKCHPCLGEDD_LLKBIHFKCNP
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> ANMFCAHJDJG; // 0x18
	::KKCHPCLGEDD* FNBOEMNMCMG; // 0x20
	::System::String* AHPICLHIAGJ; // 0x28
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LLKBIHFKCNP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_LLKBIHFKCNP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
