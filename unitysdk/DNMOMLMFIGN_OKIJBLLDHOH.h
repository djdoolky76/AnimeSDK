#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class DNMOMLMFIGN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNMOMLMFIGN_OKIJBLLDHOH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x755700)
#define DNMOMLMFIGN_OKIJBLLDHOH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int DNMOMLMFIGN_OKIJBLLDHOH_TypeDefinitionIndex = 47415;

struct alignas(8) DNMOMLMFIGN_OKIJBLLDHOH
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x20
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_OKIJBLLDHOH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_OKIJBLLDHOH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
