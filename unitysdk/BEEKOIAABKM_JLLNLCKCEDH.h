#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_JLLNLCKCEDH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A28D0)
#define BEEKOIAABKM_JLLNLCKCEDH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_JLLNLCKCEDH_TypeDefinitionIndex = 44176;

struct alignas(8) BEEKOIAABKM_JLLNLCKCEDH
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Boolean JDFKDBBKJBI; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JLLNLCKCEDH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JLLNLCKCEDH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
