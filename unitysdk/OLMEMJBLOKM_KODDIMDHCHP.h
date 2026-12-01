#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class GMFGJBEBGLJ;
class OLMEMJBLOKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OLMEMJBLOKM_KODDIMDHCHP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B4C00)
#define OLMEMJBLOKM_KODDIMDHCHP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int OLMEMJBLOKM_KODDIMDHCHP_TypeDefinitionIndex = 59240;

struct alignas(8) OLMEMJBLOKM_KODDIMDHCHP
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x10
	::GMFGJBEBGLJ* BKEJKCDFKHE; // 0x18
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_KODDIMDHCHP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_KODDIMDHCHP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
