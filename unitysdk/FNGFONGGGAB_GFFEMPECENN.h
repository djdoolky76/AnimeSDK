#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToThreadPoolAwaitable_Awaiter.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_4.h"
#include "unitysdk/System/ValueType.h"

class BOBGDFGCJHG;
class DCALDBAGMKK;
class FNGFONGGGAB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FNGFONGGGAB_GFFEMPECENN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8037A0)
#define FNGFONGGGAB_GFFEMPECENN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FNGFONGGGAB_GFFEMPECENN_TypeDefinitionIndex = 93366;

struct alignas(8) FNGFONGGGAB_GFFEMPECENN
{
	::System::Collections::Generic::List_1<::System::ValueTuple_4<::DCALDBAGMKK*, ::System::Int64, ::System::Int64, ::System::Int64>>* FOMEBNKHMCE; // 0x10
	::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter MGBKFBMAKOC; // 0x18
	::System::Threading::CancellationToken DICHJGDJDDF; // 0x28
	::FNGFONGGGAB* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::DCALDBAGMKK*, ::System::Boolean>>* IGFLLANBBHP; // 0x40
	::Il2CppArray<::PMLKMDCLHPG>* AFDBMDHFBPN; // 0x48
	::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::BOBGDFGCJHG*>* PDEAIBLMODN; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable_Awaiter ANMFCAHJDJG; // 0x5C
	::System::Boolean MHHCIGFFMJP; // 0x5D

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGFONGGGAB_GFFEMPECENN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FNGFONGGGAB_GFFEMPECENN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
