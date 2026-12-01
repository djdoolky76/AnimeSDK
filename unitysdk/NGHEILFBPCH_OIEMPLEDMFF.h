#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/NGHEILFBPCH_JLCGPLGAGKB.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Animation; }

#define NGHEILFBPCH_OIEMPLEDMFF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x5C7480)
#define NGHEILFBPCH_OIEMPLEDMFF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_OIEMPLEDMFF_TypeDefinitionIndex = 47755;

struct alignas(8) NGHEILFBPCH_OIEMPLEDMFF
{
	::System::String* FMGEGEKBNFI; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::UnityEngine::Animation* DJIKCNHOJJC; // 0x28
	::System::Nullable_1<::System::Threading::CancellationTokenRegistration> CFKFKOFLPJJ; // 0x30
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x50
	::System::Byte _padding1[0x10];
	::NGHEILFBPCH_JLCGPLGAGKB AKEKBFKEONM; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OIEMPLEDMFF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OIEMPLEDMFF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
