#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

class INAOGJJPBIB;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define INAOGJJPBIB_AIOCJKINMBO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FBC80)
#define INAOGJJPBIB_AIOCJKINMBO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int INAOGJJPBIB_AIOCJKINMBO_TypeDefinitionIndex = 73046;

struct alignas(8) INAOGJJPBIB_AIOCJKINMBO
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::System::Object* MGBKFBMAKOC; // 0x18
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::System::Collections::Generic::List_1<::System::Object*>*>> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x18];
	::INAOGJJPBIB* FNBOEMNMCMG; // 0x58
	::System::Object* ANMFCAHJDJG; // 0x60
	::System::Byte _padding2[0x10];
	::System::Int32 JJOJPKLFMBP; // 0x78
	::System::Int32 DJAPMFIBFOD; // 0x7C
	::System::Int32 MKKFGKAKCJO; // 0x80

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INAOGJJPBIB_AIOCJKINMBO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + INAOGJJPBIB_AIOCJKINMBO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
