#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime { class StreamTransferProgressArgs; }
namespace Amazon::Runtime::Internal::Transform { class HttpClientResponseData; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }
namespace System { class Uri; }
namespace System { template <typename T> class EventHandler_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpContent; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_ABORT_OFFSET UNITYSDK_OFFSET(0xD603E00)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_CONFIGUREREQUEST_OFFSET UNITYSDK_OFFSET(0xD605690)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0xD604F70)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD603DC0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETREQUESTCONTENTASYNC_OFFSET UNITYSDK_OFFSET(0xD6055F0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETREQUESTCONTENT_OFFSET UNITYSDK_OFFSET(0xD604FA0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETRESPONSEASYNC_OFFSET UNITYSDK_OFFSET(0xD603E40)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0xD605D70)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_HTTPCLIENT_OFFSET UNITYSDK_OFFSET(0xD6055E0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_METHOD_OFFSET UNITYSDK_OFFSET(0xD603E10)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0xD603DA0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0xD6060C0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_PROCESSHTTPRESPONSEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD605A50)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SETREQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0xD605180)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SETUPPROGRESSLISTENERS_OFFSET UNITYSDK_OFFSET(0xD605F70)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SET_METHOD_OFFSET UNITYSDK_OFFSET(0xD6060D0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITECONTENTHEADERS_OFFSET UNITYSDK_OFFSET(0xD604410)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITETOREQUESTBODY_1_OFFSET UNITYSDK_OFFSET(0xD604FC0)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITETOREQUESTBODY_OFFSET UNITYSDK_OFFSET(0xD603F60)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD605890)
#define AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F0980)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int HttpWebRequestMessage_TypeDefinitionIndex = 41350;

	class HttpWebRequestMessage : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ContentHeaderNames()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HttpWebRequestMessage_TypeDefinitionIndex)->GetStaticField(0x2910, 2);
		}
		::Amazon::Runtime::IClientConfig* _clientConfig; // 0x10
		::System::Net::Http::HttpClient* _httpClient; // 0x18
		::System::Net::Http::HttpRequestMessage* _request; // 0x20
		::System::Boolean _disposed; // 0x28

		::System::Void _ctor(::System::Net::Http::HttpClient* FEBA435892C19643, ::System::Uri* A15A42310916897D, ::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpClient*, ::System::Uri*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__CTOR_OFFSET))(this, FEBA435892C19643, A15A42310916897D, F060E33C3417F783);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE__CCTOR_OFFSET))();
		}

		::System::Uri* get_RequestUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_REQUESTURI_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_ABORT_OFFSET))(this);
		}

		::System::String* get_Method()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_METHOD_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::Internal::Transform::IWebResponseData*>* GetResponseAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::Internal::Transform::IWebResponseData*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETRESPONSEASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void WriteToRequestBody(::System::Net::Http::HttpContent* BA46F95EBC3262CF, ::System::IO::Stream* E778C8F8DF2F0B11, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E3FC53044BBA0119, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*, ::System::IO::Stream*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITETOREQUESTBODY_OFFSET))(this, BA46F95EBC3262CF, E778C8F8DF2F0B11, E3FC53044BBA0119, FFE2F5472A24538E);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_DISPOSE_1_OFFSET))(this);
		}

		::System::Net::Http::HttpContent* GetRequestContent()
		{
			return ((::System::Net::Http::HttpContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETREQUESTCONTENT_OFFSET))(this);
		}

		::System::Void WriteToRequestBody_1(::System::Net::Http::HttpContent* BA46F95EBC3262CF, ::Il2CppArray<::System::Byte>* EE7BAD7D08F5004D, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E3FC53044BBA0119)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpContent*, ::Il2CppArray<::System::Byte>*, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITETOREQUESTBODY_1_OFFSET))(this, BA46F95EBC3262CF, EE7BAD7D08F5004D, E3FC53044BBA0119);
		}

		::System::Void SetRequestHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SETREQUESTHEADERS_OFFSET))(this, F08A4B5855D50CFE);
		}

		::System::Net::Http::HttpClient* get_HttpClient()
		{
			return ((::System::Net::Http::HttpClient*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_HTTPCLIENT_OFFSET))(this);
		}

		::System::Void WriteContentHeaders(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* E3FC53044BBA0119)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_WRITECONTENTHEADERS_OFFSET))(this, E3FC53044BBA0119);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpContent*>* GetRequestContentAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpContent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETREQUESTCONTENTASYNC_OFFSET))(this);
		}

		::System::Void ConfigureRequest(::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_CONFIGUREREQUEST_OFFSET))(this, FFE2F5472A24538E);
		}

		::Amazon::Runtime::Internal::Transform::HttpClientResponseData* ProcessHttpResponseMessage(::System::Net::Http::HttpResponseMessage* E31003EB5F948A87)
		{
			return ((::Amazon::Runtime::Internal::Transform::HttpClientResponseData*(*)(::PVOID, ::System::Net::Http::HttpResponseMessage*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_PROCESSHTTPRESPONSEMESSAGE_OFFSET))(this, E31003EB5F948A87);
		}

		::Amazon::Runtime::Internal::Transform::IWebResponseData* GetResponse()
		{
			return ((::Amazon::Runtime::Internal::Transform::IWebResponseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GETRESPONSE_OFFSET))(this);
		}

		::System::IO::Stream* SetupProgressListeners(::System::IO::Stream* E8D72C48A5E40561, ::System::Int64 B9CDC6AAABDC9AEC, ::System::Object* E2BC5F5CB3DD818F, ::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>* B3D271288425E9AB)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::IO::Stream*, ::System::Int64, ::System::Object*, ::System::EventHandler_1<::Amazon::Runtime::StreamTransferProgressArgs*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SETUPPROGRESSLISTENERS_OFFSET))(this, E8D72C48A5E40561, B9CDC6AAABDC9AEC, E2BC5F5CB3DD818F, B3D271288425E9AB);
		}

		::System::Net::Http::HttpRequestMessage* get_Request()
		{
			return ((::System::Net::Http::HttpRequestMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_GET_REQUEST_OFFSET))(this);
		}

		::System::Void set_Method(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_HTTPWEBREQUESTMESSAGE_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}
	};
}
