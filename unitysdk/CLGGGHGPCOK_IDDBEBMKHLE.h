#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class CLGGGHGPCOK;
class CLGGGHGPCOK_LAHAFMJKLKF;
class IKEGGHBHIBJ;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CLGGGHGPCOK_IDDBEBMKHLE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x803FD0)
#define CLGGGHGPCOK_IDDBEBMKHLE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CLGGGHGPCOK_IDDBEBMKHLE_TypeDefinitionIndex = 74019;

struct alignas(8) CLGGGHGPCOK_IDDBEBMKHLE
{
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x10
	::IKEGGHBHIBJ* HLKCPCCEPHC; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::CLGGGHGPCOK_LAHAFMJKLKF* OOMGAGHBEOA; // 0x40
	::CLGGGHGPCOK* FNBOEMNMCMG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_IDDBEBMKHLE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CLGGGHGPCOK_IDDBEBMKHLE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
