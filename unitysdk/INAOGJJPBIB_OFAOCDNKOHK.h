#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define INAOGJJPBIB_OFAOCDNKOHK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B4150)
#define INAOGJJPBIB_OFAOCDNKOHK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INAOGJJPBIB_OFAOCDNKOHK_TypeDefinitionIndex = 73044;

struct alignas(8) INAOGJJPBIB_OFAOCDNKOHK
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x18];
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::System::Object*>> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Int32 JJOJPKLFMBP; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_OFAOCDNKOHK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + INAOGJJPBIB_OFAOCDNKOHK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
