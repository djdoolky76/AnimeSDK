#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class PBFCDDEDINE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PBFCDDEDINE_NJHIOFKHECF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BB580)
#define PBFCDDEDINE_NJHIOFKHECF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int PBFCDDEDINE_NJHIOFKHECF_TypeDefinitionIndex = 85586;

struct alignas(8) PBFCDDEDINE_NJHIOFKHECF
{
	::PBFCDDEDINE* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 NGOCPEOMMPJ; // 0x48
	::System::Int32 JJDLAGDKAFE; // 0x4C
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFCDDEDINE_NJHIOFKHECF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PBFCDDEDINE_NJHIOFKHECF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
