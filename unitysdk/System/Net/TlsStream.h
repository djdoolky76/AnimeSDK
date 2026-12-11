#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Sockets/NetworkStream.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Net::Security { class SslStream; }
namespace System::Net::Sockets { class Socket; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_TLSSTREAM_AUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x14640140)
#define SYSTEM_NET_TLSSTREAM_BEGINAUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x14640320)
#define SYSTEM_NET_TLSSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x14640530)
#define SYSTEM_NET_TLSSTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x146406C0)
#define SYSTEM_NET_TLSSTREAM_CLOSE_OFFSET UNITYSDK_OFFSET(0x146402D0)
#define SYSTEM_NET_TLSSTREAM_ENDAUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x14640110)
#define SYSTEM_NET_TLSSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x146400E0)
#define SYSTEM_NET_TLSSTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x146404D0)
#define SYSTEM_NET_TLSSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x146400B0)
#define SYSTEM_NET_TLSSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x14640500)
#define SYSTEM_NET_TLSSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14640580)

namespace System::Net
{
	inline static constexpr unsigned int TlsStream_TypeDefinitionIndex = 49703;

	class TlsStream : public ::System::Net::Sockets::NetworkStream
	{
	public:
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _clientCertificates; // 0x40
		::System::String* _host; // 0x48
		::System::Net::Security::SslStream* _sslStream; // 0x50

		::System::Void _ctor(::System::Net::Sockets::NetworkStream* EB30153A0677D6FC, ::System::Net::Sockets::Socket* F08C350449F3D966, ::System::String* A7E857C37D346160, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B66FCFDEC8614E0C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::NetworkStream*, ::System::Net::Sockets::Socket*, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM__CTOR_OFFSET))(this, EB30153A0677D6FC, F08C350449F3D966, A7E857C37D346160, B66FCFDEC8614E0C);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::Int32 EndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_ENDREAD_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void EndAuthenticateAsClient(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_ENDAUTHENTICATEASCLIENT_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void AuthenticateAsClient()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_AUTHENTICATEASCLIENT_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_CLOSE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginAuthenticateAsClient(::System::AsyncCallback* EAF1F108F9951ABF, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_BEGINAUTHENTICATEASCLIENT_OFFSET))(this, EAF1F108F9951ABF, E4A1E691C4AF0F81);
		}

		::System::Void EndWrite(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_ENDWRITE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 F0C4195D45FF4AC5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_TLSSTREAM_BEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, F0C4195D45FF4AC5, B3D271288425E9AB, E4A1E691C4AF0F81);
		}
	};
}
