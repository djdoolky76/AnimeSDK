#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class BJAPNFIPMMA;
class MPELAPKFNCM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPELAPKFNCM_DLJCBIOHGEK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A6470)
#define MPELAPKFNCM_DLJCBIOHGEK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int MPELAPKFNCM_DLJCBIOHGEK_TypeDefinitionIndex = 95223;

struct alignas(8) MPELAPKFNCM_DLJCBIOHGEK
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::MPELAPKFNCM* FNBOEMNMCMG; // 0x30
	::BJAPNFIPMMA* HCKFGMGHFLF; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_DLJCBIOHGEK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_DLJCBIOHGEK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
