#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class DIKAAFIMDKN;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DIKAAFIMDKN_NAALJLLHNKL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x81BD40)
#define DIKAAFIMDKN_NAALJLLHNKL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DIKAAFIMDKN_NAALJLLHNKL_TypeDefinitionIndex = 89649;

struct alignas(8) DIKAAFIMDKN_NAALJLLHNKL
{
	::System::Object* MGBKFBMAKOC; // 0x10
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x38
	::DIKAAFIMDKN* FNBOEMNMCMG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_NAALJLLHNKL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DIKAAFIMDKN_NAALJLLHNKL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
