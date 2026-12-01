#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class JAMCMFGEAIM;
class LGOIEJGIHJF;
class NKDIPGGEFMN;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LGOIEJGIHJF_MEHFKKCPAKP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x804360)
#define LGOIEJGIHJF_MEHFKKCPAKP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LGOIEJGIHJF_MEHFKKCPAKP_TypeDefinitionIndex = 79167;

struct alignas(8) LGOIEJGIHJF_MEHFKKCPAKP
{
	::LGOIEJGIHJF* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::JAMCMFGEAIM*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::String* DBGODLAFBDF; // 0x30
	::System::Object* MGBKFBMAKOC; // 0x38
	::System::Byte _padding1[0x10];
	::NKDIPGGEFMN* LLPIJBBKKGE; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_MEHFKKCPAKP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_MEHFKKCPAKP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
