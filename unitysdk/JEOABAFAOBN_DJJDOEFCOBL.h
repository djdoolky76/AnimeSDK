#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToMainThreadAwaitable_Awaiter.h"
#include "unitysdk/Cysharp/Threading/Tasks/SwitchToThreadPoolAwaitable_Awaiter.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

class JEOABAFAOBN;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JEOABAFAOBN_DJJDOEFCOBL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DEC90)
#define JEOABAFAOBN_DJJDOEFCOBL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int JEOABAFAOBN_DJJDOEFCOBL_TypeDefinitionIndex = 81838;

struct alignas(8) JEOABAFAOBN_DJJDOEFCOBL
{
	::Il2CppArray<::System::Boolean>* ENLGPHKFAHK; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable_Awaiter MGBKFBMAKOC; // 0x28
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LDJJAOELHIP; // 0x38
	::JEOABAFAOBN* FNBOEMNMCMG; // 0x40
	::System::ValueTuple_2<::System::Single, ::System::Single> LKPEKIOFNFI; // 0x48
	::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable_Awaiter ANMFCAHJDJG; // 0x50
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector2 BFCJEGAFMNE; // 0x54
	::System::Int32 MKKFGKAKCJO; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEOABAFAOBN_DJJDOEFCOBL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JEOABAFAOBN_DJJDOEFCOBL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
