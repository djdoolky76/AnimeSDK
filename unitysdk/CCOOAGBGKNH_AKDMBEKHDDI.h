#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCOOAGBGKNH_NMBJKILJKPI.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CCOOAGBGKNH_AKDMBEKHDDI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x837C20)
#define CCOOAGBGKNH_AKDMBEKHDDI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CCOOAGBGKNH_AKDMBEKHDDI_TypeDefinitionIndex = 84619;

struct alignas(4) CCOOAGBGKNH_AKDMBEKHDDI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0xC0
	::System::Int32 MKKFGKAKCJO; // 0xD0

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_AKDMBEKHDDI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_AKDMBEKHDDI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
