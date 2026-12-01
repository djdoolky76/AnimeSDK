#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class MMPCFLMEBDN_CBEBOEFDLKJ;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net { class WebResponse; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MMPCFLMEBDN_GAMJMABPIGL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7644A0)
#define MMPCFLMEBDN_GAMJMABPIGL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MMPCFLMEBDN_GAMJMABPIGL_TypeDefinitionIndex = 74375;

struct alignas(8) MMPCFLMEBDN_GAMJMABPIGL
{
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* DALKAFBFBJK; // 0x10
	::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebResponse*> ANMFCAHJDJG; // 0x18
	::MMPCFLMEBDN_CBEBOEFDLKJ* OOMGAGHBEOA; // 0x20
	::System::String* JKCPBPLHCBD; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x30
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Single AFJBNJJNKPA; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_GAMJMABPIGL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_GAMJMABPIGL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
