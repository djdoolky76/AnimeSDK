#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Net { class CookieContainer; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x14AB5200)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14AB5030)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_COOKIES_OFFSET UNITYSDK_OFFSET(0x14AB50B0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_KEEPALIVEINTERVAL_OFFSET UNITYSDK_OFFSET(0x14AB50E0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_RECEIVEBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x14AB5350)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_REQUESTEDSUBPROTOCOLS_OFFSET UNITYSDK_OFFSET(0x14AB50D0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_REQUESTHEADERS_OFFSET UNITYSDK_OFFSET(0x14AB50A0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_SENDBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x14AB5340)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SETREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x14AB50F0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SETTOREADONLY_OFFSET UNITYSDK_OFFSET(0x14AB50C0)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x14AB5360)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_THROWIFREADONLY_OFFSET UNITYSDK_OFFSET(0x14AB5190)
#define SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14AB5220)

namespace System::Net::WebSockets
{
	inline static constexpr unsigned int ClientWebSocketOptions_TypeDefinitionIndex = 50456;

	class ClientWebSocketOptions : public ::System::Object
	{
	public:
		::System::Net::Security::RemoteCertificateValidationCallback* _remoteCertificateValidationCallback; // 0x10
		::System::Nullable_1<::System::ArraySegment_1<::System::Byte>> _buffer; // 0x18
		::System::Byte _padding0[0x10];
		::System::Net::IWebProxy* _proxy; // 0x30
		::System::Net::WebHeaderCollection* _requestHeaders; // 0x38
		::System::Net::CookieContainer* _cookies; // 0x40
		::System::Net::ICredentials* _credentials; // 0x48
		::System::Collections::Generic::List_1<::System::String*>* _requestedSubProtocols; // 0x50
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _clientCertificates; // 0x58
		::System::Int32 _sendBufferSize; // 0x60
		::System::Boolean _isReadOnly; // 0x64
		::System::Boolean _useDefaultCredentials; // 0x65
		::System::Byte _padding1[0x2];
		::System::Int32 _receiveBufferSize; // 0x68
		::System::Byte _padding2[0x4];
		::System::TimeSpan _keepAliveInterval; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::Net::WebHeaderCollection* get_RequestHeaders()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_REQUESTHEADERS_OFFSET))(this);
		}

		::System::Net::CookieContainer* get_Cookies()
		{
			return ((::System::Net::CookieContainer*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_COOKIES_OFFSET))(this);
		}

		::System::Void SetToReadOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SETTOREADONLY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_RequestedSubProtocols()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_REQUESTEDSUBPROTOCOLS_OFFSET))(this);
		}

		::System::TimeSpan get_KeepAliveInterval()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_KEEPALIVEINTERVAL_OFFSET))(this);
		}

		::System::Void SetRequestHeader(::System::String* F829B8B92D1D919C, ::System::String* BDEB8179C86B1CF7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SETREQUESTHEADER_OFFSET))(this, F829B8B92D1D919C, BDEB8179C86B1CF7);
		}

		::System::Nullable_1<::System::ArraySegment_1<::System::Byte>> get_Buffer()
		{
			return ((::System::Nullable_1<::System::ArraySegment_1<::System::Byte>>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_BUFFER_OFFSET))(this);
		}

		::System::Int32 get_SendBufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_SENDBUFFERSIZE_OFFSET))(this);
		}

		::System::Int32 get_ReceiveBufferSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_GET_RECEIVEBUFFERSIZE_OFFSET))(this);
		}

		::System::Void ThrowIfReadOnly()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_THROWIFREADONLY_OFFSET))(this);
		}

		::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBSOCKETS_CLIENTWEBSOCKETOPTIONS_SET_PROXY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
