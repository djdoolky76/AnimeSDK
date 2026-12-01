#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGEKBJNHFIB_IGMCPBCAHED.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PipelineCamera/ScopedDelegateHandle.h"
#include "unitysdk/System/ValueType.h"

class BGEKBJNHFIB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BGEKBJNHFIB_JJJHFPKNONH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6BEE80)
#define BGEKBJNHFIB_JJJHFPKNONH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BGEKBJNHFIB_JJJHFPKNONH_TypeDefinitionIndex = 68405;

struct alignas(8) BGEKBJNHFIB_JJJHFPKNONH
{
	::PipelineCamera::ScopedDelegateHandle OOLEGOBOPHC; // 0x10
	::System::Object* MGBKFBMAKOC; // 0x18
	::System::Byte _padding0[0x8];
	::BGEKBJNHFIB* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::BGEKBJNHFIB_IGMCPBCAHED IDLHPPMFIKK; // 0x48
	::System::Byte _padding1[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_JJJHFPKNONH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BGEKBJNHFIB_JJJHFPKNONH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
