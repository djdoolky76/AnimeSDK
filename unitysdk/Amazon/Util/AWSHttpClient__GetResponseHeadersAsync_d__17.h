#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Util { class AWSHttpClient; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Tuple_3; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_UTIL_AWSHTTPCLIENT__GETRESPONSEHEADERSASYNC_D__17_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD656760)
#define AMAZON_UTIL_AWSHTTPCLIENT__GETRESPONSEHEADERSASYNC_D__17_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD656FC0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSHttpClient__GetResponseHeadersAsync_d__17_TypeDefinitionIndex = 41570;

	struct alignas(8) AWSHttpClient__GetResponseHeadersAsync_d__17
	{
		::Amazon::Util::AWSHttpClient* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::System::Tuple_3<::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Net::HttpStatusCode>*>*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::System::Object* __u__1; // 0x30
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::List_1<::System::Tuple_3<::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Net::HttpStatusCode>*>* _headers_5__2; // 0x40
		::System::String* url; // 0x48
		::System::String* httpMethodValue; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__GETRESPONSEHEADERSASYNC_D__17_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__GETRESPONSEHEADERSASYNC_D__17_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
