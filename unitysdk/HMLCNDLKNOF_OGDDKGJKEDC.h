#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/KENJIFBEPOA.h"
#include "unitysdk/LOFGIJHDIAN.h"
#include "unitysdk/System/ValueType.h"

class HMLCNDLKNOF_BDFMDKJOKEO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HMLCNDLKNOF_OGDDKGJKEDC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5080)
#define HMLCNDLKNOF_OGDDKGJKEDC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HMLCNDLKNOF_OGDDKGJKEDC_TypeDefinitionIndex = 62680;

struct alignas(8) HMLCNDLKNOF_OGDDKGJKEDC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::KENJIFBEPOA> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::HMLCNDLKNOF_BDFMDKJOKEO* OOMGAGHBEOA; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::LOFGIJHDIAN NIMEJOFHIFP; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_OGDDKGJKEDC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_OGDDKGJKEDC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
