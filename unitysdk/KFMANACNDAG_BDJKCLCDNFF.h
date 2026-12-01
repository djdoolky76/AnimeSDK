#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KFMANACNDAG_BDJKCLCDNFF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88FA50)
#define KFMANACNDAG_BDJKCLCDNFF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KFMANACNDAG_BDJKCLCDNFF_TypeDefinitionIndex = 62435;

struct alignas(4) KFMANACNDAG_BDJKCLCDNFF
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Int32 MKKFGKAKCJO; // 0x20
	::System::Single NBEGCDAHBFN; // 0x24
	::System::Boolean OBLHKGBBHBA; // 0x28
	::System::Byte _padding0[0x3];
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x2C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFMANACNDAG_BDJKCLCDNFF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KFMANACNDAG_BDJKCLCDNFF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
