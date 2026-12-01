#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BLEKHBNDJEI;
class DBKNLKCPOOL;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BLEKHBNDJEI_BKHJMJEFONF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x882E30)
#define BLEKHBNDJEI_BKHJMJEFONF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BLEKHBNDJEI_BKHJMJEFONF_TypeDefinitionIndex = 90239;

struct alignas(8) BLEKHBNDJEI_BKHJMJEFONF
{
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::BLEKHBNDJEI* FNBOEMNMCMG; // 0x28
	::System::String* IPCFIBPOFFH; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Single KGLFLIOOKKD; // 0x48
	::System::Single GMCEGMGFGPN; // 0x4C
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_BKHJMJEFONF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_BKHJMJEFONF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
