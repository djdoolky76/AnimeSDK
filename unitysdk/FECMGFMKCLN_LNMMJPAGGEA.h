#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FECMGFMKCLN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FECMGFMKCLN_LNMMJPAGGEA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x886360)
#define FECMGFMKCLN_LNMMJPAGGEA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FECMGFMKCLN_LNMMJPAGGEA_TypeDefinitionIndex = 52915;

struct alignas(8) FECMGFMKCLN_LNMMJPAGGEA
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::FECMGFMKCLN* FNBOEMNMCMG; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FECMGFMKCLN_LNMMJPAGGEA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FECMGFMKCLN_LNMMJPAGGEA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
