#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class GFHKBBCINGO;
class JPIPJGJMCPE;
class OLMEMJBLOKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class HFDJABFFCMG_1;

#define OLMEMJBLOKM_KHDLBDIMPFP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C91F0)
#define OLMEMJBLOKM_KHDLBDIMPFP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int OLMEMJBLOKM_KHDLBDIMPFP_TypeDefinitionIndex = 59241;

struct alignas(8) OLMEMJBLOKM_KHDLBDIMPFP
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::GFHKBBCINGO* BKEJKCDFKHE; // 0x30
	::OLMEMJBLOKM* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_KHDLBDIMPFP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OLMEMJBLOKM_KHDLBDIMPFP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
