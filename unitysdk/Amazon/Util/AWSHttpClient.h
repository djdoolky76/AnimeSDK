#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace Amazon::Util { class AWSStreamContent; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { class Uri; }
namespace System { template <typename T1, typename T2, typename T3> class Tuple_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }
namespace System::Net { class IWebProxy; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpMessageHandler; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSHTTPCLIENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD655EC0)
#define AMAZON_UTIL_AWSHTTPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD655E70)
#define AMAZON_UTIL_AWSHTTPCLIENT_GETRESPONSEHEADERSASYNC_OFFSET UNITYSDK_OFFSET(0xD656470)
#define AMAZON_UTIL_AWSHTTPCLIENT_GETSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0xD655E50)
#define AMAZON_UTIL_AWSHTTPCLIENT_GET_BASEADDRESS_OFFSET UNITYSDK_OFFSET(0xD655CE0)
#define AMAZON_UTIL_AWSHTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD656740)
#define AMAZON_UTIL_AWSHTTPCLIENT_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xD656450)
#define AMAZON_UTIL_AWSHTTPCLIENT_ISHTTPINNEREXCEPTION_OFFSET UNITYSDK_OFFSET(0xD655D60)
#define AMAZON_UTIL_AWSHTTPCLIENT_PUTREQUESTURIASYNC_OFFSET UNITYSDK_OFFSET(0xD655EF0)
#define AMAZON_UTIL_AWSHTTPCLIENT_SET_BASEADDRESS_OFFSET UNITYSDK_OFFSET(0xD656430)
#define AMAZON_UTIL_AWSHTTPCLIENT_SET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0xD655C90)
#define AMAZON_UTIL_AWSHTTPCLIENT_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0xD655DC0)
#define AMAZON_UTIL_AWSHTTPCLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD655D00)
#define AMAZON_UTIL_AWSHTTPCLIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD6565B0)
#define AMAZON_UTIL_AWSHTTPCLIENT__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD656700)
#define AMAZON_UTIL_AWSHTTPCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD655C50)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSHttpClient_TypeDefinitionIndex = 41571;

	class AWSHttpClient : public ::System::Object
	{
	public:
		::System::Net::Http::HttpClient* _httpClient; // 0x10
		::System::Boolean disposed; // 0x18

		::System::Void _ctor(::System::Net::Http::HttpMessageHandler* FB24A3D5CE80D662, ::System::Boolean A3161BAEAC06FC94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpMessageHandler*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__CTOR_OFFSET))(this, FB24A3D5CE80D662, A3161BAEAC06FC94);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Boolean A295C1BF05135574)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__CTOR_2_OFFSET))(this, AF8DFD83196701C8, A295C1BF05135574);
		}

		::System::Void _ctor_3(::System::Net::Http::HttpMessageHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpMessageHandler*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT__CTOR_3_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Void set_MaxResponseContentBufferSize(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_SET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Uri* get_BaseAddress()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_GET_BASEADDRESS_OFFSET))(this);
		}

		static ::System::Boolean IsHttpInnerException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_ISHTTPINNEREXCEPTION_OFFSET))(E0E1EC7099D70548);
		}

		::System::Void set_Timeout(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_SET_TIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetStreamAsync(::System::String* A15A42310916897D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_GETSTREAMASYNC_OFFSET))(this, A15A42310916897D);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_DISPOSE_1_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* PutRequestUriAsync(::System::String* A15A42310916897D, ::Amazon::Util::AWSStreamContent* EE7BAD7D08F5004D, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* A15D78787BB82130)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::Amazon::Util::AWSStreamContent*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_PUTREQUESTURIASYNC_OFFSET))(this, A15A42310916897D, EE7BAD7D08F5004D, A15D78787BB82130);
		}

		::System::Void set_BaseAddress(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_SET_BASEADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::TimeSpan get_Timeout()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::Tuple_3<::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Net::HttpStatusCode>*>*>* GetResponseHeadersAsync(::System::String* E43279CA2D87679E, ::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::Tuple_3<::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Net::HttpStatusCode>*>*>*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_GETRESPONSEHEADERSASYNC_OFFSET))(this, E43279CA2D87679E, F5A00129B31EBC0C);
		}

		::System::Int64 get_MaxResponseContentBufferSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSHTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET))(this);
		}
	};
}
