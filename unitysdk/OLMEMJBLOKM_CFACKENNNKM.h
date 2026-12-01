#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class OLMEMJBLOKM;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OLMEMJBLOKM_CFACKENNNKM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C4D80)
#define OLMEMJBLOKM_CFACKENNNKM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int OLMEMJBLOKM_CFACKENNNKM_TypeDefinitionIndex = 59239;

struct alignas(8) OLMEMJBLOKM_CFACKENNNKM
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x28
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::String*> ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_CFACKENNNKM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_CFACKENNNKM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
