#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class KAMHGNDKCNI;
class KAMHGNDKCNI_MBFHEMICDHM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KAMHGNDKCNI_AHJCDJHDFBO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87AC10)
#define KAMHGNDKCNI_AHJCDJHDFBO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KAMHGNDKCNI_AHJCDJHDFBO_TypeDefinitionIndex = 94655;

struct alignas(8) KAMHGNDKCNI_AHJCDJHDFBO
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::KAMHGNDKCNI_MBFHEMICDHM* OOMGAGHBEOA; // 0x20
	::KAMHGNDKCNI* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_AHJCDJHDFBO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KAMHGNDKCNI_AHJCDJHDFBO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
