#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class BMLECDBLNPC;
class ENMFNMLOHBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class HFDJABFFCMG_1;

#define BMLECDBLNPC_KONGGAMENCN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E5C40)
#define BMLECDBLNPC_KONGGAMENCN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int BMLECDBLNPC_KONGGAMENCN_TypeDefinitionIndex = 96094;

struct alignas(8) BMLECDBLNPC_KONGGAMENCN
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::HFDJABFFCMG_1<::ENMFNMLOHBA*>*> ANMFCAHJDJG; // 0x10
	::BMLECDBLNPC* FNBOEMNMCMG; // 0x18
	::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::HFDJABFFCMG_1<::ENMFNMLOHBA*>*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_KONGGAMENCN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_KONGGAMENCN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
