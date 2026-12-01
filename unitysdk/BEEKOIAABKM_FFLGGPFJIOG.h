#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
class OKDJIJNGELB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_FFLGGPFJIOG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x894990)
#define BEEKOIAABKM_FFLGGPFJIOG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_FFLGGPFJIOG_TypeDefinitionIndex = 44137;

struct alignas(8) BEEKOIAABKM_FFLGGPFJIOG
{
	::OKDJIJNGELB* JBAMPPLGCBO; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x38
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Single KGLFLIOOKKD; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FFLGGPFJIOG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_FFLGGPFJIOG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
