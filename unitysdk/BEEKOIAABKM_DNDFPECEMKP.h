#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_DNDFPECEMKP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BBA0)
#define BEEKOIAABKM_DNDFPECEMKP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_DNDFPECEMKP_TypeDefinitionIndex = 44160;

struct alignas(8) BEEKOIAABKM_DNDFPECEMKP
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DNDFPECEMKP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_DNDFPECEMKP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
