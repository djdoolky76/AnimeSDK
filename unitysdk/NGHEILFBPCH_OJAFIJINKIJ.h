#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/NGHEILFBPCH_JLCGPLGAGKB.h"
#include "unitysdk/System/Threading/CancellationTokenRegistration.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NGHEILFBPCH_OJAFIJINKIJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6724A0)
#define NGHEILFBPCH_OJAFIJINKIJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_OJAFIJINKIJ_TypeDefinitionIndex = 47723;

struct alignas(8) NGHEILFBPCH_OJAFIJINKIJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::JCDKDPFBJEG* DJIKCNHOJJC; // 0x28
	::NGHEILFBPCH_JLCGPLGAGKB AKEKBFKEONM; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Nullable_1<::System::Threading::CancellationTokenRegistration> CFKFKOFLPJJ; // 0x50
	::System::Byte _padding1[0x18];
	::System::String* FMGEGEKBNFI; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OJAFIJINKIJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_OJAFIJINKIJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
