#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class DFIFMPIKCOG;
class EDNIEBMJCKL;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define EDNIEBMJCKL_KEMFEOICHCD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7AD340)
#define EDNIEBMJCKL_KEMFEOICHCD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EDNIEBMJCKL_KEMFEOICHCD_TypeDefinitionIndex = 64555;

struct alignas(8) EDNIEBMJCKL_KEMFEOICHCD
{
	::System::Runtime::CompilerServices::TaskAwaiter_1<::DFIFMPIKCOG*> ANMFCAHJDJG; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::EDNIEBMJCKL* FNBOEMNMCMG; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* PHHDCIKMJBO; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_KEMFEOICHCD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_KEMFEOICHCD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
