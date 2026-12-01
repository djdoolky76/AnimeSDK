#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EDOAPLPPFCP_LFNNMGMMKOJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88CD70)
#define EDOAPLPPFCP_LFNNMGMMKOJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EDOAPLPPFCP_LFNNMGMMKOJ_TypeDefinitionIndex = 53097;

struct alignas(8) EDOAPLPPFCP_LFNNMGMMKOJ
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponse*> ANMFCAHJDJG; // 0x30
	::System::Net::WebResponse* IAEPLKILJKP; // 0x38
	::System::String* IHBKMGLNHLF; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_LFNNMGMMKOJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EDOAPLPPFCP_LFNNMGMMKOJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
