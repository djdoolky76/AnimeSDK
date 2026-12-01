#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }

#define NGHEILFBPCH_FCPGPFDDPEC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x81B290)
#define NGHEILFBPCH_FCPGPFDDPEC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_FCPGPFDDPEC_TypeDefinitionIndex = 47784;

struct alignas(8) NGHEILFBPCH_FCPGPFDDPEC
{
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x10
	::System::String* FMGEGEKBNFI; // 0x18
	::UnityEngine::AnimationState* KJEOCAOGAGK; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x38
	::System::Single AGFKAKHALJN; // 0x3C
	::System::Single MJDMBENGANB; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FCPGPFDDPEC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FCPGPFDDPEC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
