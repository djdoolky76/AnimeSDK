#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class HKBDMCFGNKM;
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HKBDMCFGNKM_BGFOKJFIALD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x820D40)
#define HKBDMCFGNKM_BGFOKJFIALD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HKBDMCFGNKM_BGFOKJFIALD_TypeDefinitionIndex = 77885;

struct alignas(8) HKBDMCFGNKM_BGFOKJFIALD
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Action* EEGJLNBJNBI; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::HKBDMCFGNKM* FNBOEMNMCMG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Single ICKPDFOHHBH; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_BGFOKJFIALD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HKBDMCFGNKM_BGFOKJFIALD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
