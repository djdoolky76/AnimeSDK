#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DPHNLBALAJO_LJOGKGAPIGP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E9BE0)
#define DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL_TypeDefinitionIndex = 55834;

struct alignas(8) DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL
{
	::DPHNLBALAJO_LJOGKGAPIGP* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_NBOFOBJMAAL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
