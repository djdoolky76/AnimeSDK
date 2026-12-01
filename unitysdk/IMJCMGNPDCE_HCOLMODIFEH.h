#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IMJCMGNPDCE_HCOLMODIFEH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5FA0)
#define IMJCMGNPDCE_HCOLMODIFEH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IMJCMGNPDCE_HCOLMODIFEH_TypeDefinitionIndex = 88948;

struct alignas(8) IMJCMGNPDCE_HCOLMODIFEH
{
	::System::String* OCFPABDPAAK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Int32 NGOCPEOMMPJ; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34
	::System::Boolean JDFKDBBKJBI; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 BCIABHCLAOI; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_HCOLMODIFEH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_HCOLMODIFEH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
