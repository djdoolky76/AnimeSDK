#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/System/ValueType.h"

class MBEKFGIFPNB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MBEKFGIFPNB_KNCNHMMJHIK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C6DA0)
#define MBEKFGIFPNB_KNCNHMMJHIK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MBEKFGIFPNB_KNCNHMMJHIK_TypeDefinitionIndex = 43410;

struct alignas(8) MBEKFGIFPNB_KNCNHMMJHIK
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::MBEKFGIFPNB* FNBOEMNMCMG; // 0x28
	::EFMNFHEMMBN AADBGMDGJPB; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_KNCNHMMJHIK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MBEKFGIFPNB_KNCNHMMJHIK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
