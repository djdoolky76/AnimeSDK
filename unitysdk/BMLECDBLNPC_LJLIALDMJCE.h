#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class BMLECDBLNPC;
class DFIFMPIKCOG;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMLECDBLNPC_LJLIALDMJCE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x786690)
#define BMLECDBLNPC_LJLIALDMJCE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int BMLECDBLNPC_LJLIALDMJCE_TypeDefinitionIndex = 96093;

struct alignas(8) BMLECDBLNPC_LJLIALDMJCE
{
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x18
	::BMLECDBLNPC* FNBOEMNMCMG; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_LJLIALDMJCE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_LJLIALDMJCE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
