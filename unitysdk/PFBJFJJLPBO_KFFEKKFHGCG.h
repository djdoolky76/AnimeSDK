#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class PFBJFJJLPBO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PFBJFJJLPBO_KFFEKKFHGCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x86D050)
#define PFBJFJJLPBO_KFFEKKFHGCG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int PFBJFJJLPBO_KFFEKKFHGCG_TypeDefinitionIndex = 56466;

struct alignas(8) PFBJFJJLPBO_KFFEKKFHGCG
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::PFBJFJJLPBO* FNBOEMNMCMG; // 0x40
	::System::Boolean COLJPCGKKPJ; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFBJFJJLPBO_KFFEKKFHGCG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PFBJFJJLPBO_KFFEKKFHGCG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
