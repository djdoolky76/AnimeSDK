#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class AMNPEIKOIEM_NLCNOLMLHJF;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMNPEIKOIEM_PHNHKBJKFLH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7724A0)
#define AMNPEIKOIEM_PHNHKBJKFLH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AMNPEIKOIEM_PHNHKBJKFLH_TypeDefinitionIndex = 88808;

struct alignas(8) AMNPEIKOIEM_PHNHKBJKFLH
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::String* EILEAKJCHOA; // 0x38
	::AMNPEIKOIEM_NLCNOLMLHJF* OOMGAGHBEOA; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_PHNHKBJKFLH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_PHNHKBJKFLH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
