#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class FIENABKLFFO;
class MPELAPKFNCM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPELAPKFNCM_BKLMNIAJNMC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A3AE0)
#define MPELAPKFNCM_BKLMNIAJNMC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int MPELAPKFNCM_BKLMNIAJNMC_TypeDefinitionIndex = 95226;

struct alignas(8) MPELAPKFNCM_BKLMNIAJNMC
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::FIENABKLFFO* HCKFGMGHFLF; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MPELAPKFNCM* FNBOEMNMCMG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_BKLMNIAJNMC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_BKLMNIAJNMC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
