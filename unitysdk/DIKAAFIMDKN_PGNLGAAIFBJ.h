#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DIKAAFIMDKN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DIKAAFIMDKN_PGNLGAAIFBJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8758D0)
#define DIKAAFIMDKN_PGNLGAAIFBJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DIKAAFIMDKN_PGNLGAAIFBJ_TypeDefinitionIndex = 89648;

struct alignas(8) DIKAAFIMDKN_PGNLGAAIFBJ
{
	::DIKAAFIMDKN* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 JPFCJBMDOPI; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_PGNLGAAIFBJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_PGNLGAAIFBJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
