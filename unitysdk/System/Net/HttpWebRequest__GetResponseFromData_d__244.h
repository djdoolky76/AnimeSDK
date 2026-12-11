#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_5.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace System::Net { class WebException; }
namespace System::Net { class WebOperation; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTPWEBREQUEST__GETRESPONSEFROMDATA_D__244_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14664560)
#define SYSTEM_NET_HTTPWEBREQUEST__GETRESPONSEFROMDATA_D__244_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14664EB0)

namespace System::Net
{
	inline static constexpr unsigned int HttpWebRequest__GetResponseFromData_d__244_TypeDefinitionIndex = 49770;

	struct alignas(8) HttpWebRequest__GetResponseFromData_d__244
	{
		::System::Net::HttpWebRequest* __4__this; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Object* __u__2; // 0x20
		::System::Byte _padding0[0x8];
		::System::Net::HttpWebResponse* _response_5__2; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::ValueTuple_5<::System::Net::HttpWebResponse*, ::System::Boolean, ::System::Boolean, ::System::Net::BufferOffsetSize*, ::System::Net::WebOperation*>> __t__builder; // 0x38
		::System::Byte _padding1[0x10];
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x50
		::System::Net::WebException* _throwMe_5__3; // 0x60
		::System::Net::WebResponseStream* stream; // 0x68
		::System::Boolean _mustReadAll_5__5; // 0x70
		::System::Boolean _redirect_5__4; // 0x71
		::System::Byte _padding2[0x2];
		::System::Int32 __1__state; // 0x74

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST__GETRESPONSEFROMDATA_D__244_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST__GETRESPONSEFROMDATA_D__244_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
