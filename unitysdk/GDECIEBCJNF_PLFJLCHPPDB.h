#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class GDECIEBCJNF;
class GDECIEBCJNF_BADCNMFDCEA;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GDECIEBCJNF_PLFJLCHPPDB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x804C60)
#define GDECIEBCJNF_PLFJLCHPPDB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GDECIEBCJNF_PLFJLCHPPDB_TypeDefinitionIndex = 58078;

struct alignas(8) GDECIEBCJNF_PLFJLCHPPDB
{
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::GDECIEBCJNF* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::GDECIEBCJNF_BADCNMFDCEA* OOMGAGHBEOA; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDECIEBCJNF_PLFJLCHPPDB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GDECIEBCJNF_PLFJLCHPPDB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
