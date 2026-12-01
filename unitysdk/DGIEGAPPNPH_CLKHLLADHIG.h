#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DGIEGAPPNPH;
class LMGGLOONBLI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define DGIEGAPPNPH_CLKHLLADHIG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E9AE0)
#define DGIEGAPPNPH_CLKHLLADHIG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DGIEGAPPNPH_CLKHLLADHIG_TypeDefinitionIndex = 76056;

struct alignas(8) DGIEGAPPNPH_CLKHLLADHIG
{
	::LMGGLOONBLI* ANAFEBODOKA; // 0x10
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::DGIEGAPPNPH* FNBOEMNMCMG; // 0x38
	::System::Threading::CancellationTokenSource* FDOGFPHHIOH; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_CLKHLLADHIG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DGIEGAPPNPH_CLKHLLADHIG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
