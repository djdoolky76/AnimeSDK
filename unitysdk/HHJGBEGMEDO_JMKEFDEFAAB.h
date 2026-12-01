#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class HHJGBEGMEDO;
class HHJGBEGMEDO_DNOHEIDPCLO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HHJGBEGMEDO_JMKEFDEFAAB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x75D2F0)
#define HHJGBEGMEDO_JMKEFDEFAAB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_JMKEFDEFAAB_TypeDefinitionIndex = 92951;

struct alignas(8) HHJGBEGMEDO_JMKEFDEFAAB
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::HHJGBEGMEDO_DNOHEIDPCLO* OOMGAGHBEOA; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_JMKEFDEFAAB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_JMKEFDEFAAB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
