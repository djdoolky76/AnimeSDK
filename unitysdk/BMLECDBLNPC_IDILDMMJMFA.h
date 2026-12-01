#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class BMLECDBLNPC;
class DFIFMPIKCOG;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BMLECDBLNPC_IDILDMMJMFA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DB4B0)
#define BMLECDBLNPC_IDILDMMJMFA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int BMLECDBLNPC_IDILDMMJMFA_TypeDefinitionIndex = 96092;

struct alignas(8) BMLECDBLNPC_IDILDMMJMFA
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::BMLECDBLNPC* FNBOEMNMCMG; // 0x28
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x30
	::System::String* GJAIDBBKNBF; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_IDILDMMJMFA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_IDILDMMJMFA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
