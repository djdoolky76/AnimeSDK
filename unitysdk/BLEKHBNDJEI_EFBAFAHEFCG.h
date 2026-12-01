#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BLEKHBNDJEI_EFBAFAHEFCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x739430)
#define BLEKHBNDJEI_EFBAFAHEFCG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_EFBAFAHEFCG_TypeDefinitionIndex = 90238;

struct alignas(8) BLEKHBNDJEI_EFBAFAHEFCG
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x30
	::Cysharp::Threading::Tasks::UniTask JDILFJHLECL; // 0x38
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x48
	::System::Int32 FJBLLLFKJNA; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_EFBAFAHEFCG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_EFBAFAHEFCG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
