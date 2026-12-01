#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/ValueType.h"

class CMALDJOECIG;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CMALDJOECIG_DAIHFIDCCPD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x837F70)
#define CMALDJOECIG_DAIHFIDCCPD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CMALDJOECIG_DAIHFIDCCPD_TypeDefinitionIndex = 93963;

struct alignas(8) CMALDJOECIG_DAIHFIDCCPD
{
	::System::Collections::Generic::IEnumerable_1<::System::UInt32>* PPOIMIPNEFG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::CMALDJOECIG* FNBOEMNMCMG; // 0x28
	::Foundation::ViewObject::ViewObjectHandle IGDJCIOIBPN; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMALDJOECIG_DAIHFIDCCPD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CMALDJOECIG_DAIHFIDCCPD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
