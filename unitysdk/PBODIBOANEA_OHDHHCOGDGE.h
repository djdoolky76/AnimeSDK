#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PBODIBOANEA_OHDHHCOGDGE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A4F80)
#define PBODIBOANEA_OHDHHCOGDGE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PBODIBOANEA_OHDHHCOGDGE_TypeDefinitionIndex = 57667;

struct alignas(8) PBODIBOANEA_OHDHHCOGDGE
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask KLJIILCOHKA; // 0x20
	::System::Action* JPHOHPOBAHE; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Boolean KEABODIAGCA; // 0x48
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBODIBOANEA_OHDHHCOGDGE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PBODIBOANEA_OHDHHCOGDGE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
