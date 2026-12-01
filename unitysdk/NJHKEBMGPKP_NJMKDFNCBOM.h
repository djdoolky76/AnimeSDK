#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Diagnostics { class Stopwatch; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NJHKEBMGPKP_NJMKDFNCBOM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80D440)
#define NJHKEBMGPKP_NJMKDFNCBOM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int NJHKEBMGPKP_NJMKDFNCBOM_TypeDefinitionIndex = 52320;

struct alignas(8) NJHKEBMGPKP_NJMKDFNCBOM
{
	::System::String* ALKOINMBPKA; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponse*> ANMFCAHJDJG; // 0x38
	::System::Diagnostics::Stopwatch* EIDFPCOPAEH; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 NKKEDIJMABP; // 0x4C
	::System::Int32 PKFMENMDDGN; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NJMKDFNCBOM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NJHKEBMGPKP_NJMKDFNCBOM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
