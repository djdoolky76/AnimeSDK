#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DHPPHHLJHMI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DHPPHHLJHMI_KLCFLDACDFJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E9AF0)
#define DHPPHHLJHMI_KLCFLDACDFJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DHPPHHLJHMI_KLCFLDACDFJ_TypeDefinitionIndex = 96669;

struct alignas(8) DHPPHHLJHMI_KLCFLDACDFJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::DHPPHHLJHMI* FNBOEMNMCMG; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Int32 BGOAABFGGFL; // 0x24
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_KLCFLDACDFJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DHPPHHLJHMI_KLCFLDACDFJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
