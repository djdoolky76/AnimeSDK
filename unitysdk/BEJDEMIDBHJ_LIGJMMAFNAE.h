#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEJDEMIDBHJ_LIGJMMAFNAE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x786530)
#define BEJDEMIDBHJ_LIGJMMAFNAE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEJDEMIDBHJ_LIGJMMAFNAE_TypeDefinitionIndex = 82521;

struct alignas(8) BEJDEMIDBHJ_LIGJMMAFNAE
{
	::System::String* KAFNJDEGOBG; // 0x10
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Boolean, ::System::String*>> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x18];
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BBDMGFGBNGB; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* HMMPPDHKHIK; // 0x48
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding1[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LIGJMMAFNAE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEJDEMIDBHJ_LIGJMMAFNAE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
