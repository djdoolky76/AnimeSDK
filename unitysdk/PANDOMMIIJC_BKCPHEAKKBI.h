#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class JFGNGOFFKLB;
class PANDOMMIIJC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Transform; }

#define PANDOMMIIJC_BKCPHEAKKBI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EEB70)
#define PANDOMMIIJC_BKCPHEAKKBI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PANDOMMIIJC_BKCPHEAKKBI_TypeDefinitionIndex = 40404;

struct alignas(8) PANDOMMIIJC_BKCPHEAKKBI
{
	::PANDOMMIIJC* FNBOEMNMCMG; // 0x10
	::JFGNGOFFKLB* DMGMEONFBNC; // 0x18
	::UnityEngine::Transform* EMKOMBPJHEA; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANDOMMIIJC_BKCPHEAKKBI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PANDOMMIIJC_BKCPHEAKKBI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
