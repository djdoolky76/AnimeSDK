#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
class FLENLPDNPIB;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define BLEKHBNDJEI_COIDOAHAAMO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x786650)
#define BLEKHBNDJEI_COIDOAHAAMO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_COIDOAHAAMO_TypeDefinitionIndex = 90246;

struct alignas(8) BLEKHBNDJEI_COIDOAHAAMO
{
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x10
	::FLENLPDNPIB* IHBHPNMDHIC; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x40
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_COIDOAHAAMO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_COIDOAHAAMO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
