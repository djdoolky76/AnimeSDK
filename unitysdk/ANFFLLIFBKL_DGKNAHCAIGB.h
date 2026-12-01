#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class ANFFLLIFBKL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ANFFLLIFBKL_DGKNAHCAIGB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x85EDE0)
#define ANFFLLIFBKL_DGKNAHCAIGB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ANFFLLIFBKL_DGKNAHCAIGB_TypeDefinitionIndex = 87831;

struct alignas(8) ANFFLLIFBKL_DGKNAHCAIGB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::ANFFLLIFBKL* FNBOEMNMCMG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 DDJONAOGFIP; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_DGKNAHCAIGB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_DGKNAHCAIGB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
