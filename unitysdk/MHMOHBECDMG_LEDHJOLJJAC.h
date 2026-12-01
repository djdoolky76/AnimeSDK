#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class AnimationCurve; }

#define MHMOHBECDMG_LEDHJOLJJAC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x729550)
#define MHMOHBECDMG_LEDHJOLJJAC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_LEDHJOLJJAC_TypeDefinitionIndex = 70995;

struct alignas(8) MHMOHBECDMG_LEDHJOLJJAC
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x30
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single HNADDAHLIFJ; // 0x44
	::System::Single POMNFNEODNP; // 0x48
	::System::Single PBBLDPMHDEF; // 0x4C
	::System::Single LPDCPIHACFJ; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LEDHJOLJJAC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_LEDHJOLJJAC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
