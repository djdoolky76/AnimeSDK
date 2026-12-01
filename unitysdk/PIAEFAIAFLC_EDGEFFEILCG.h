#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIAEFAIAFLC_EDGEFFEILCG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C3790)
#define PIAEFAIAFLC_EDGEFFEILCG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int PIAEFAIAFLC_EDGEFFEILCG_TypeDefinitionIndex = 42513;

struct alignas(8) PIAEFAIAFLC_EDGEFFEILCG
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::System::String* OLNJJIAABEB; // 0x28
	::System::Collections::Generic::IEnumerable_1<::System::String*>* IBOBEKBLOEC; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*> ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIAEFAIAFLC_EDGEFFEILCG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIAEFAIAFLC_EDGEFFEILCG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
