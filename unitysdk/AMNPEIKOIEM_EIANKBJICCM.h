#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

class AMNPEIKOIEM_PDHHJNOOKHO;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMNPEIKOIEM_EIANKBJICCM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C2E50)
#define AMNPEIKOIEM_EIANKBJICCM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AMNPEIKOIEM_EIANKBJICCM_TypeDefinitionIndex = 88807;

struct alignas(8) AMNPEIKOIEM_EIANKBJICCM
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::AMNPEIKOIEM_PDHHJNOOKHO* OOMGAGHBEOA; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::String*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::Foundation::AssetPath EILEAKJCHOA; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_EIANKBJICCM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMNPEIKOIEM_EIANKBJICCM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
