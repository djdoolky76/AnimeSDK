#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class PGNEFAGONGH;
class PGNEFAGONGH_CNPMANAEOFF;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PGNEFAGONGH_JKFKBPJPAPC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D0A90)
#define PGNEFAGONGH_JKFKBPJPAPC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PGNEFAGONGH_JKFKBPJPAPC_TypeDefinitionIndex = 54030;

struct alignas(8) PGNEFAGONGH_JKFKBPJPAPC
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::PGNEFAGONGH_CNPMANAEOFF* OOMGAGHBEOA; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Object* OOLEGOBOPHC; // 0x30
	::PGNEFAGONGH* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_JKFKBPJPAPC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PGNEFAGONGH_JKFKBPJPAPC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
