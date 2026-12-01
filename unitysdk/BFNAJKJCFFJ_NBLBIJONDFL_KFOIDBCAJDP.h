#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class BFNAJKJCFFJ_NBLBIJONDFL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7732D0)
#define BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8FD0)

inline static constexpr unsigned int BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP_TypeDefinitionIndex = 75238;

struct alignas(8) BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::BFNAJKJCFFJ_NBLBIJONDFL* FNBOEMNMCMG; // 0x20
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BFNAJKJCFFJ_NBLBIJONDFL_KFOIDBCAJDP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
