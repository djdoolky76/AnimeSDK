#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class HHJGBEGMEDO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HHJGBEGMEDO_LNNMIKPMGFB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6F7500)
#define HHJGBEGMEDO_LNNMIKPMGFB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_LNNMIKPMGFB_TypeDefinitionIndex = 92947;

struct alignas(8) HHJGBEGMEDO_LNNMIKPMGFB
{
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_LNNMIKPMGFB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_LNNMIKPMGFB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
