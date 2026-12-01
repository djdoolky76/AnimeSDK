#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class EDNIEBMJCKL;
class JPIPJGJMCPE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class HFDJABFFCMG_1;

#define EDNIEBMJCKL_LDFACDMDLFO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8722E0)
#define EDNIEBMJCKL_LDFACDMDLFO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x6D1710)

inline static constexpr unsigned int EDNIEBMJCKL_LDFACDMDLFO_TypeDefinitionIndex = 64558;

struct alignas(8) EDNIEBMJCKL_LDFACDMDLFO
{
	::System::Collections::Generic::List_1<::System::String*>* PGFBBBNIFPK; // 0x10
	::EDNIEBMJCKL* FNBOEMNMCMG; // 0x18
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::System::String*>*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::System::Runtime::CompilerServices::TaskAwaiter_1<::HFDJABFFCMG_1<::JPIPJGJMCPE*>*> ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_LDFACDMDLFO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + EDNIEBMJCKL_LDFACDMDLFO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
