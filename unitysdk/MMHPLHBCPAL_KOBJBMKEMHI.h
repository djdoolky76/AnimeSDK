#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class LMGGLOONBLI;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MMHPLHBCPAL_KOBJBMKEMHI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x76FF10)
#define MMHPLHBCPAL_KOBJBMKEMHI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MMHPLHBCPAL_KOBJBMKEMHI_TypeDefinitionIndex = 61924;

struct alignas(8) MMHPLHBCPAL_KOBJBMKEMHI
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::System::Collections::Generic::IEnumerable_1<::LMGGLOONBLI*>* EJKEBMJJFFC; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Collections::Generic::IEnumerator_1<::LMGGLOONBLI*>* OOLEGOBOPHC; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_KOBJBMKEMHI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_KOBJBMKEMHI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
