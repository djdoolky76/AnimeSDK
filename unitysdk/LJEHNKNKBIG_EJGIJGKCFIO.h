#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class OGEEGMIILCI;
namespace System { template <typename T> class WeakReference_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LJEHNKNKBIG_EJGIJGKCFIO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x74FE60)
#define LJEHNKNKBIG_EJGIJGKCFIO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LJEHNKNKBIG_EJGIJGKCFIO_TypeDefinitionIndex = 91577;

struct alignas(8) LJEHNKNKBIG_EJGIJGKCFIO
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x20
	::System::WeakReference_1<::OGEEGMIILCI*>* ECHJADIOGHF; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJEHNKNKBIG_EJGIJGKCFIO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LJEHNKNKBIG_EJGIJGKCFIO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
