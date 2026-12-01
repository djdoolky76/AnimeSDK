#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_LEIOJDCDCIL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x789830)
#define NGHEILFBPCH_LEIOJDCDCIL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_LEIOJDCDCIL_TypeDefinitionIndex = 47753;

struct alignas(8) NGHEILFBPCH_LEIOJDCDCIL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::System::String* FMGEGEKBNFI; // 0x28
	::System::Threading::CancellationToken FDOGFPHHIOH; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LEIOJDCDCIL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_LEIOJDCDCIL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
