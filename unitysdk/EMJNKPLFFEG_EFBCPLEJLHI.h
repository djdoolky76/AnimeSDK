#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EMJNKPLFFEG_EFBCPLEJLHI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x885D80)
#define EMJNKPLFFEG_EFBCPLEJLHI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int EMJNKPLFFEG_EFBCPLEJLHI_TypeDefinitionIndex = 48852;

struct alignas(8) EMJNKPLFFEG_EFBCPLEJLHI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x18];
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_EFBCPLEJLHI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EMJNKPLFFEG_EFBCPLEJLHI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
