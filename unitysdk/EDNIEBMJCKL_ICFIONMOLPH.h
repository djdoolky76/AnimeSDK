#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class EDNIEBMJCKL;
class ENMFNMLOHBA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class HFDJABFFCMG_1;

#define EDNIEBMJCKL_ICFIONMOLPH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DC480)
#define EDNIEBMJCKL_ICFIONMOLPH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int EDNIEBMJCKL_ICFIONMOLPH_TypeDefinitionIndex = 64556;

struct alignas(8) EDNIEBMJCKL_ICFIONMOLPH
{
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* PANCFKHCHPB; // 0x10
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::Runtime::CompilerServices::TaskAwaiter_1<::HFDJABFFCMG_1<::ENMFNMLOHBA*>*> ANMFCAHJDJG; // 0x30
	::System::Collections::Generic::HashSet_1<::System::String*>* NOPPCBPCLIA; // 0x38
	::EDNIEBMJCKL* FNBOEMNMCMG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_ICFIONMOLPH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_ICFIONMOLPH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
