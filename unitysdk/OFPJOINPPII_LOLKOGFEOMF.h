#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class OFPJOINPPII;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OFPJOINPPII_LOLKOGFEOMF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BA160)
#define OFPJOINPPII_LOLKOGFEOMF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OFPJOINPPII_LOLKOGFEOMF_TypeDefinitionIndex = 55982;

struct alignas(8) OFPJOINPPII_LOLKOGFEOMF
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Object* OOLEGOBOPHC; // 0x38
	::OFPJOINPPII* FNBOEMNMCMG; // 0x40
	::System::UInt32 GDNBCIDDGGF; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Boolean AKGKALBOACK; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFPJOINPPII_LOLKOGFEOMF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OFPJOINPPII_LOLKOGFEOMF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
