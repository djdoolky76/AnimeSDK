#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BEJDEMIDBHJ_LIEDPNKOHKO;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEJDEMIDBHJ_HAKGNFPAEOH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77CBB0)
#define BEJDEMIDBHJ_HAKGNFPAEOH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEJDEMIDBHJ_HAKGNFPAEOH_TypeDefinitionIndex = 82523;

struct alignas(8) BEJDEMIDBHJ_HAKGNFPAEOH
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::Object* MGBKFBMAKOC; // 0x30
	::System::Byte _padding1[0x18];
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding2[0x18];
	::BEJDEMIDBHJ_LIEDPNKOHKO* KPFDIDKJJDE; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x78
	::System::Int32 JJOJPKLFMBP; // 0x7C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_HAKGNFPAEOH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_HAKGNFPAEOH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
