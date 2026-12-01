#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

class HACEABHMLJD;
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HACEABHMLJD_PBBNHOPHCBF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77C1D0)
#define HACEABHMLJD_PBBNHOPHCBF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x3D3020)

inline static constexpr unsigned int HACEABHMLJD_PBBNHOPHCBF_TypeDefinitionIndex = 63576;

struct alignas(8) HACEABHMLJD_PBBNHOPHCBF
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::HACEABHMLJD* FNBOEMNMCMG; // 0x28
	::Il2CppArray<::System::Net::IPAddress*>* OOLEGOBOPHC; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter ANMFCAHJDJG; // 0x38
	::System::Net::IPEndPoint* AFBLGPILCEN; // 0x40
	::System::Int32 ILPAEFFCCLI; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACEABHMLJD_PBBNHOPHCBF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HACEABHMLJD_PBBNHOPHCBF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
