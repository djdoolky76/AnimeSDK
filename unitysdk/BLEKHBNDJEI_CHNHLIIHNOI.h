#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BLEKHBNDJEI_CHNHLIIHNOI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8037B0)
#define BLEKHBNDJEI_CHNHLIIHNOI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_CHNHLIIHNOI_TypeDefinitionIndex = 90245;

struct alignas(8) BLEKHBNDJEI_CHNHLIIHNOI
{
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::UniTask JDILFJHLECL; // 0x28
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Int32 FJBLLLFKJNA; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_CHNHLIIHNOI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_CHNHLIIHNOI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
