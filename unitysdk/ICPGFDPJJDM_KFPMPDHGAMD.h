#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class ICPGFDPJJDM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ICPGFDPJJDM_KFPMPDHGAMD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x4F8FC0)
#define ICPGFDPJJDM_KFPMPDHGAMD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int ICPGFDPJJDM_KFPMPDHGAMD_TypeDefinitionIndex = 80839;

struct alignas(8) ICPGFDPJJDM_KFPMPDHGAMD
{
	::ICPGFDPJJDM* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::UInt32 CFJALGHKBFE; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_KFPMPDHGAMD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_KFPMPDHGAMD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
