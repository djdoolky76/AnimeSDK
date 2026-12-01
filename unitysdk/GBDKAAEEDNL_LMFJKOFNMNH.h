#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GBDKAAEEDNL_LMFJKOFNMNH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83BD70)
#define GBDKAAEEDNL_LMFJKOFNMNH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GBDKAAEEDNL_LMFJKOFNMNH_TypeDefinitionIndex = 71176;

struct alignas(8) GBDKAAEEDNL_LMFJKOFNMNH
{
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* GCJIBCIIPPL; // 0x10
	::System::Action* JPHOHPOBAHE; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_LMFJKOFNMNH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_LMFJKOFNMNH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
