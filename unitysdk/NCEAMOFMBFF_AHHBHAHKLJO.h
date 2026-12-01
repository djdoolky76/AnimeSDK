#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/ValueType.h"

class NCEAMOFMBFF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NCEAMOFMBFF_AHHBHAHKLJO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F4B10)
#define NCEAMOFMBFF_AHHBHAHKLJO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NCEAMOFMBFF_AHHBHAHKLJO_TypeDefinitionIndex = 43383;

struct alignas(8) NCEAMOFMBFF_AHHBHAHKLJO
{
	::NCEAMOFMBFF* FNBOEMNMCMG; // 0x10
	::EFMNFHEMMBN AADBGMDGJPB; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_AHHBHAHKLJO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NCEAMOFMBFF_AHHBHAHKLJO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
