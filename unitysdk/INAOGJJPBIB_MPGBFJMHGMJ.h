#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class INAOGJJPBIB;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define INAOGJJPBIB_MPGBFJMHGMJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FFC00)
#define INAOGJJPBIB_MPGBFJMHGMJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INAOGJJPBIB_MPGBFJMHGMJ_TypeDefinitionIndex = 73047;

struct alignas(8) INAOGJJPBIB_MPGBFJMHGMJ
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::INAOGJJPBIB* FNBOEMNMCMG; // 0x48
	::System::Int32 FCBJHJMABAG; // 0x50
	::System::Int32 FEPIAIHMOBL; // 0x54
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Int32 JJOJPKLFMBP; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_MPGBFJMHGMJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + INAOGJJPBIB_MPGBFJMHGMJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
