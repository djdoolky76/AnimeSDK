#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Http/HttpCompletionOption.h"
#include "unitysdk/System/Net/Http/HttpMessageInvoker.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net::Http { class HttpContent; }
namespace System::Net::Http { class HttpMessageHandler; }
namespace System::Net::Http { class HttpRequestMessage; }
namespace System::Net::Http { class HttpResponseMessage; }
namespace System::Net::Http::Headers { class HttpRequestHeaders; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_HTTP_HTTPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x147C4D10)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_1_OFFSET UNITYSDK_OFFSET(0x147C4000)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_2_OFFSET UNITYSDK_OFFSET(0x147C45D0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_3_OFFSET UNITYSDK_OFFSET(0x147C4AF0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_OFFSET UNITYSDK_OFFSET(0x147C3E30)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETSTREAMASYNC_1_OFFSET UNITYSDK_OFFSET(0x147C49A0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETSTREAMASYNC_OFFSET UNITYSDK_OFFSET(0x147C4820)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GETSTRINGASYNC_OFFSET UNITYSDK_OFFSET(0x147C3D10)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GET_BASEADDRESS_OFFSET UNITYSDK_OFFSET(0x147C4930)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GET_DEFAULTREQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0x147C4C20)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x147C4DE0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x147C4AD0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_1_OFFSET UNITYSDK_OFFSET(0x147C46F0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_OFFSET UNITYSDK_OFFSET(0x147C4420)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNCWORKER_OFFSET UNITYSDK_OFFSET(0x147C42D0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_1_OFFSET UNITYSDK_OFFSET(0x147C3FC0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_2_OFFSET UNITYSDK_OFFSET(0x147C4120)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_3_OFFSET UNITYSDK_OFFSET(0x147C37C0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x147C37B0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SET_BASEADDRESS_OFFSET UNITYSDK_OFFSET(0x147C4D00)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x147C4CC0)
#define SYSTEM_NET_HTTP_HTTPCLIENT_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x147C4550)
#define SYSTEM_NET_HTTP_HTTPCLIENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x147C4AC0)
#define SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147C4250)
#define SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x147C4C10)
#define SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147C4160)
#define SYSTEM_NET_HTTP_HTTPCLIENT___N__0_OFFSET UNITYSDK_OFFSET(0x147C4940)

namespace System::Net::Http
{
	inline static constexpr unsigned int HttpClient_TypeDefinitionIndex = 59791;

	class HttpClient : public ::System::Net::Http::HttpMessageInvoker
	{
	public:
		static ::System::TimeSpan* StaticGet_TimeoutDefault()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(HttpClient_TypeDefinitionIndex)->GetStaticField(0xA480, 1);
		}
		::System::Net::Http::Headers::HttpRequestHeaders* headers; // 0x20
		::System::Threading::CancellationTokenSource* cts; // 0x28
		::System::Uri* base_address; // 0x30
		::System::TimeSpan timeout; // 0x38
		::System::Int64 buffer_size; // 0x40
		::System::Boolean disposed; // 0x48

		::System::Void _ctor(::System::Net::Http::HttpMessageHandler* FB24A3D5CE80D662, ::System::Boolean A3161BAEAC06FC94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpMessageHandler*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_OFFSET))(this, FB24A3D5CE80D662, A3161BAEAC06FC94);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::Net::Http::HttpMessageHandler* FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Http::HttpMessageHandler*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT__CTOR_2_OFFSET))(this, FB24A3D5CE80D662);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::String*>* GetStringAsync(::System::Uri* A15A42310916897D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETSTRINGASYNC_OFFSET))(this, A15A42310916897D);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* GetAsync(::System::String* A15A42310916897D, ::System::Net::Http::HttpCompletionOption FD2FB5FFCF1A087D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::String*, ::System::Net::Http::HttpCompletionOption))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_OFFSET))(this, A15A42310916897D, FD2FB5FFCF1A087D);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* GetAsync_1(::System::String* A15A42310916897D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_1_OFFSET))(this, A15A42310916897D);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsyncWorker(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Net::Http::HttpCompletionOption FD2FB5FFCF1A087D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNCWORKER_OFFSET))(this, F57FC2D4DBE7DE61, FD2FB5FFCF1A087D, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* PostAsync(::System::String* A15A42310916897D, ::System::Net::Http::HttpContent* EE7BAD7D08F5004D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::String*, ::System::Net::Http::HttpContent*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_OFFSET))(this, A15A42310916897D, EE7BAD7D08F5004D);
		}

		::System::Void set_Timeout(::System::TimeSpan E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SET_TIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* GetAsync_2(::System::String* A15A42310916897D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_2_OFFSET))(this, A15A42310916897D, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* PostAsync_1(::System::String* A15A42310916897D, ::System::Net::Http::HttpContent* EE7BAD7D08F5004D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::String*, ::System::Net::Http::HttpContent*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_POSTASYNC_1_OFFSET))(this, A15A42310916897D, EE7BAD7D08F5004D, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetStreamAsync(::System::String* A15A42310916897D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETSTREAMASYNC_OFFSET))(this, A15A42310916897D);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync_1(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Net::Http::HttpCompletionOption FD2FB5FFCF1A087D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_1_OFFSET))(this, F57FC2D4DBE7DE61, FD2FB5FFCF1A087D);
		}

		::System::Uri* get_BaseAddress()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GET_BASEADDRESS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync_2(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_2_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* __n__0(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT___N__0_OFFSET))(this, F57FC2D4DBE7DE61, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::IO::Stream*>* GetStreamAsync_1(::System::Uri* A15A42310916897D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::IO::Stream*>*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETSTREAMASYNC_1_OFFSET))(this, A15A42310916897D);
		}

		::System::TimeSpan get_Timeout()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* SendAsync_3(::System::Net::Http::HttpRequestMessage* F57FC2D4DBE7DE61, ::System::Net::Http::HttpCompletionOption FD2FB5FFCF1A087D, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Net::Http::HttpRequestMessage*, ::System::Net::Http::HttpCompletionOption, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SENDASYNC_3_OFFSET))(this, F57FC2D4DBE7DE61, FD2FB5FFCF1A087D, F1DBA2B15F6F3AC5);
		}

		::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>* GetAsync_3(::System::Uri* A15A42310916897D, ::System::Net::Http::HttpCompletionOption FD2FB5FFCF1A087D)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Net::Http::HttpResponseMessage*>*(*)(::PVOID, ::System::Uri*, ::System::Net::Http::HttpCompletionOption))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GETASYNC_3_OFFSET))(this, A15A42310916897D, FD2FB5FFCF1A087D);
		}

		::System::Net::Http::Headers::HttpRequestHeaders* get_DefaultRequestHeaders()
		{
			return ((::System::Net::Http::Headers::HttpRequestHeaders*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GET_DEFAULTREQUESTHEADERS_OFFSET))(this);
		}

		::System::Void set_MaxResponseContentBufferSize(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BaseAddress(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_SET_BASEADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int64 get_MaxResponseContentBufferSize()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTP_HTTPCLIENT_GET_MAXRESPONSECONTENTBUFFERSIZE_OFFSET))(this);
		}
	};
}
