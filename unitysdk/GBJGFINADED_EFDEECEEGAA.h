#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

class GNNDJLGONOE;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GBJGFINADED_EFDEECEEGAA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5B00)
#define GBJGFINADED_EFDEECEEGAA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GBJGFINADED_EFDEECEEGAA_TypeDefinitionIndex = 48160;

struct alignas(8) GBJGFINADED_EFDEECEEGAA
{
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::GNNDJLGONOE*>> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x18];
	::System::Object* ANMFCAHJDJG; // 0x38
	::System::Byte _padding1[0x18];
	::System::Collections::Generic::List_1<::System::UInt32>* FCNJFNAJGJN; // 0x58
	::System::Object* MGBKFBMAKOC; // 0x60
	::System::Byte _padding2[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x80

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBJGFINADED_EFDEECEEGAA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GBJGFINADED_EFDEECEEGAA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
