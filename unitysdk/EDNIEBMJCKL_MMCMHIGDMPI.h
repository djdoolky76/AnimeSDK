#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class EDNIEBMJCKL;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EDNIEBMJCKL_MMCMHIGDMPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E9CB0)
#define EDNIEBMJCKL_MMCMHIGDMPI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EDNIEBMJCKL_MMCMHIGDMPI_TypeDefinitionIndex = 64557;

struct alignas(8) EDNIEBMJCKL_MMCMHIGDMPI
{
	::System::String* GJAIDBBKNBF; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::EDNIEBMJCKL* FNBOEMNMCMG; // 0x30
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_MMCMHIGDMPI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_MMCMHIGDMPI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
