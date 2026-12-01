#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class MAIOCKHHPJG;
class OLMEMJBLOKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OLMEMJBLOKM_LCNGMABOGBI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88CED0)
#define OLMEMJBLOKM_LCNGMABOGBI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int OLMEMJBLOKM_LCNGMABOGBI_TypeDefinitionIndex = 59237;

struct alignas(8) OLMEMJBLOKM_LCNGMABOGBI
{
	::MAIOCKHHPJG* BKEJKCDFKHE; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x18
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_LCNGMABOGBI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_LCNGMABOGBI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
