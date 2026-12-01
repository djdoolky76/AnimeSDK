#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BLEKHBNDJEI_ODCEIBLGLJN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x882E40)
#define BLEKHBNDJEI_ODCEIBLGLJN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_ODCEIBLGLJN_TypeDefinitionIndex = 90237;

struct alignas(8) BLEKHBNDJEI_ODCEIBLGLJN
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x20
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_ODCEIBLGLJN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_ODCEIBLGLJN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
