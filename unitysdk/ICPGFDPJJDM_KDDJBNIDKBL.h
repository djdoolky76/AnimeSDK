#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

class ICPGFDPJJDM;
class ICPGFDPJJDM_JDPMDCAHJMD;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ICPGFDPJJDM_KDDJBNIDKBL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FF800)
#define ICPGFDPJJDM_KDDJBNIDKBL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int ICPGFDPJJDM_KDDJBNIDKBL_TypeDefinitionIndex = 80842;

struct alignas(8) ICPGFDPJJDM_KDDJBNIDKBL
{
	::ICPGFDPJJDM* FNBOEMNMCMG; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::Runtime::CompilerServices::TaskAwaiter ANMFCAHJDJG; // 0x30
	::ICPGFDPJJDM_JDPMDCAHJMD* OOMGAGHBEOA; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::UInt32 JIIJHHPFEGO; // 0x44
	::System::UInt32 FHAPFNAODMD; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_KDDJBNIDKBL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ICPGFDPJJDM_KDDJBNIDKBL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
