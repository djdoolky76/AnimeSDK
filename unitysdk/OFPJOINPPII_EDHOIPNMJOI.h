#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class OFPJOINPPII;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OFPJOINPPII_EDHOIPNMJOI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A41F0)
#define OFPJOINPPII_EDHOIPNMJOI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OFPJOINPPII_EDHOIPNMJOI_TypeDefinitionIndex = 55986;

struct alignas(8) OFPJOINPPII_EDHOIPNMJOI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::OFPJOINPPII* FNBOEMNMCMG; // 0x30
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x38
	::System::UInt32 GDNBCIDDGGF; // 0x40
	::System::Boolean AKGKALBOACK; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPJOINPPII_EDHOIPNMJOI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OFPJOINPPII_EDHOIPNMJOI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
