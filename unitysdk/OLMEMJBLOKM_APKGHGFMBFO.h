#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class AIKGBGEINDG;
class DFIFMPIKCOG;
class OLMEMJBLOKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OLMEMJBLOKM_APKGHGFMBFO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EE0B0)
#define OLMEMJBLOKM_APKGHGFMBFO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x562820)

inline static constexpr unsigned int OLMEMJBLOKM_APKGHGFMBFO_TypeDefinitionIndex = 59236;

struct alignas(8) OLMEMJBLOKM_APKGHGFMBFO
{
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x18
	::AIKGBGEINDG* BKEJKCDFKHE; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::DFIFMPIKCOG*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_APKGHGFMBFO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_APKGHGFMBFO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
