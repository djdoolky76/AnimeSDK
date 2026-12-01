#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JCDKDPFBJEG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NGHEILFBPCH_FOMNGOOCCFD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F73F0)
#define NGHEILFBPCH_FOMNGOOCCFD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGHEILFBPCH_FOMNGOOCCFD_TypeDefinitionIndex = 47717;

struct alignas(8) NGHEILFBPCH_FOMNGOOCCFD
{
	::System::Threading::CancellationToken FDOGFPHHIOH; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::JCDKDPFBJEG* DJIKCNHOJJC; // 0x40
	::System::String* FMGEGEKBNFI; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FOMNGOOCCFD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGHEILFBPCH_FOMNGOOCCFD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
