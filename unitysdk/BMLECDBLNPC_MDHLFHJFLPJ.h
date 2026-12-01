#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class BMLECDBLNPC;
class JPIPJGJMCPE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class HFDJABFFCMG_1;

#define BMLECDBLNPC_MDHLFHJFLPJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x840A80)
#define BMLECDBLNPC_MDHLFHJFLPJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int BMLECDBLNPC_MDHLFHJFLPJ_TypeDefinitionIndex = 96095;

struct alignas(8) BMLECDBLNPC_MDHLFHJFLPJ
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::BMLECDBLNPC* FNBOEMNMCMG; // 0x28
	::System::Runtime::CompilerServices::TaskAwaiter_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*> ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLECDBLNPC_MDHLFHJFLPJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BMLECDBLNPC_MDHLFHJFLPJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
