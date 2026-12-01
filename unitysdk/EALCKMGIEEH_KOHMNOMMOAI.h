#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/Config/ConfigBlackboardParam.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class LJJAIIFJPKL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EALCKMGIEEH_KOHMNOMMOAI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77D250)
#define EALCKMGIEEH_KOHMNOMMOAI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EALCKMGIEEH_KOHMNOMMOAI_TypeDefinitionIndex = 59176;

struct alignas(8) EALCKMGIEEH_KOHMNOMMOAI
{
	::LJJAIIFJPKL* MHJNNKMPPOD; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::System::String* DBGODLAFBDF; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigBlackboardParam>* CCIMDKLDEGB; // 0x38
	::Foundation::ViewObject::ViewObjectHandle FJMKJNLDGLJ; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EALCKMGIEEH_KOHMNOMMOAI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EALCKMGIEEH_KOHMNOMMOAI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
