#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/EJPGENPIGPF.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BGPBLJKDAJN;
class CAIFOLLFLEE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CAIFOLLFLEE_KNNBLBHONEL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6C0130)
#define CAIFOLLFLEE_KNNBLBHONEL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CAIFOLLFLEE_KNNBLBHONEL_TypeDefinitionIndex = 79956;

struct alignas(8) CAIFOLLFLEE_KNNBLBHONEL
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::BGPBLJKDAJN* DFDKACADNHP; // 0x18
	::BGPBLJKDAJN* BCAAFPJNFDP; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::CAIFOLLFLEE* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::JLLBDJGOBBJ NGAIGHJHEMH; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54
	::EJPGENPIGPF CCOGHINBCKC; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_KNNBLBHONEL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CAIFOLLFLEE_KNNBLBHONEL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
