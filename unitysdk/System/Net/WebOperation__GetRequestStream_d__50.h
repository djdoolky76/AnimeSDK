#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Net { class WebOperation; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBOPERATION__GETREQUESTSTREAM_D__50_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A38F10)
#define SYSTEM_NET_WEBOPERATION__GETREQUESTSTREAM_D__50_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A39170)

namespace System::Net
{
	inline static constexpr unsigned int WebOperation__GetRequestStream_d__50_TypeDefinitionIndex = 50036;

	struct alignas(8) WebOperation__GetRequestStream_d__50
	{
		::System::Net::WebOperation* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x28
		::System::Byte _padding1[0x10];
		::System::Int32 __1__state; // 0x40

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__GETREQUESTSTREAM_D__50_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__GETREQUESTSTREAM_D__50_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
