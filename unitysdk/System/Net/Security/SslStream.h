#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/Net/Security/AuthenticatedStream.h"
#include "unitysdk/System/Security/Authentication/SslProtocols.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Mono::Net::Security { class MobileAuthenticatedStream; }
namespace Mono::Net::Security { class MobileTlsProvider; }
namespace Mono::Security::Interface { class MonoTlsProvider; }
namespace Mono::Security::Interface { class MonoTlsSettings; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Net::Security { class LocalCertificateSelectionCallback; }
namespace System::Net::Security { class RemoteCertificateValidationCallback; }
namespace System::Security::Cryptography::X509Certificates { class X509Certificate; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASCLIENTASYNC_OFFSET UNITYSDK_OFFSET(0x149EEED0)
#define SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x149EF780)
#define SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASSERVER_OFFSET UNITYSDK_OFFSET(0x149EFB00)
#define SYSTEM_NET_SECURITY_SSLSTREAM_BEGINAUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x149EF660)
#define SYSTEM_NET_SECURITY_SSLSTREAM_BEGINREAD_OFFSET UNITYSDK_OFFSET(0x149EEA90)
#define SYSTEM_NET_SECURITY_SSLSTREAM_BEGINWRITE_OFFSET UNITYSDK_OFFSET(0x149EE520)
#define SYSTEM_NET_SECURITY_SSLSTREAM_CHECKDISPOSED_OFFSET UNITYSDK_OFFSET(0x149EEB90)
#define SYSTEM_NET_SECURITY_SSLSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x149EF890)
#define SYSTEM_NET_SECURITY_SSLSTREAM_ENDAUTHENTICATEASCLIENT_OFFSET UNITYSDK_OFFSET(0x149EEA80)
#define SYSTEM_NET_SECURITY_SSLSTREAM_ENDREAD_OFFSET UNITYSDK_OFFSET(0x149EE830)
#define SYSTEM_NET_SECURITY_SSLSTREAM_ENDWRITE_OFFSET UNITYSDK_OFFSET(0x149EEF60)
#define SYSTEM_NET_SECURITY_SSLSTREAM_FLUSHASYNC_OFFSET UNITYSDK_OFFSET(0x149EF540)
#define SYSTEM_NET_SECURITY_SSLSTREAM_FLUSH_OFFSET UNITYSDK_OFFSET(0x149EF510)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GETPROVIDER_OFFSET UNITYSDK_OFFSET(0x149EEDA0)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x149EF220)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x149EF620)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANTIMEOUT_OFFSET UNITYSDK_OFFSET(0x149EF630)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x149EE690)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_IMPL_OFFSET UNITYSDK_OFFSET(0x149EE620)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_INTERNALTARGETHOST_OFFSET UNITYSDK_OFFSET(0x149EF4A0)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_ISAUTHENTICATED_OFFSET UNITYSDK_OFFSET(0x149EF810)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x149EEA00)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_LOCALCERTIFICATE_OFFSET UNITYSDK_OFFSET(0x149EE840)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x149EF390)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x149EFA60)
#define SYSTEM_NET_SECURITY_SSLSTREAM_GET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x149EEC90)
#define SYSTEM_NET_SECURITY_SSLSTREAM_READASYNC_OFFSET UNITYSDK_OFFSET(0x149EFB90)
#define SYSTEM_NET_SECURITY_SSLSTREAM_READ_OFFSET UNITYSDK_OFFSET(0x149EF580)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SEEK_OFFSET UNITYSDK_OFFSET(0x149EF720)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SETANDVERIFYSELECTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x149EF0C0)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SETANDVERIFYVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x149EE6B0)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x149EED10)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x149EEF70)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SET_READTIMEOUT_OFFSET UNITYSDK_OFFSET(0x149EEC00)
#define SYSTEM_NET_SECURITY_SSLSTREAM_SET_WRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x149EF410)
#define SYSTEM_NET_SECURITY_SSLSTREAM_WRITEASYNC_OFFSET UNITYSDK_OFFSET(0x149EF240)
#define SYSTEM_NET_SECURITY_SSLSTREAM_WRITE_OFFSET UNITYSDK_OFFSET(0x149EF2F0)
#define SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x149EEE00)
#define SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_2_OFFSET UNITYSDK_OFFSET(0x149EEFD0)
#define SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_3_OFFSET UNITYSDK_OFFSET(0x149EEE10)
#define SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_4_OFFSET UNITYSDK_OFFSET(0x149EFAE0)
#define SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x149EE8B0)

namespace System::Net::Security
{
	inline static constexpr unsigned int SslStream_TypeDefinitionIndex = 49809;

	class SslStream : public ::System::Net::Security::AuthenticatedStream
	{
	public:
		::Mono::Security::Interface::MonoTlsSettings* settings; // 0x38
		::Mono::Net::Security::MobileAuthenticatedStream* impl; // 0x40
		::System::Net::Security::RemoteCertificateValidationCallback* validationCallback; // 0x48
		::Mono::Net::Security::MobileTlsProvider* provider; // 0x50
		::System::Net::Security::LocalCertificateSelectionCallback* selectionCallback; // 0x58
		::System::Boolean explicitSettings; // 0x60

		::System::Void _ctor(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::Mono::Security::Interface::MonoTlsProvider* B6C1F58957DAAAF5, ::Mono::Security::Interface::MonoTlsSettings* A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Mono::Security::Interface::MonoTlsProvider*, ::Mono::Security::Interface::MonoTlsSettings*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9, B6C1F58957DAAAF5, A2EE92131F221271);
		}

		::System::Void _ctor_1(::System::IO::Stream* A3E079D65E44F451)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_1_OFFSET))(this, A3E079D65E44F451);
		}

		::System::Void _ctor_2(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::System::Net::Security::RemoteCertificateValidationCallback* A566692B62A248ED, ::System::Net::Security::LocalCertificateSelectionCallback* EB4CA87802DDB731)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::RemoteCertificateValidationCallback*, ::System::Net::Security::LocalCertificateSelectionCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_2_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9, A566692B62A248ED, EB4CA87802DDB731);
		}

		::System::Void _ctor_3(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_3_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9);
		}

		::System::Void _ctor_4(::System::IO::Stream* A3E079D65E44F451, ::System::Boolean B68CF75741C690E9, ::System::Net::Security::RemoteCertificateValidationCallback* A566692B62A248ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::System::Net::Security::RemoteCertificateValidationCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM__CTOR_4_OFFSET))(this, A3E079D65E44F451, B68CF75741C690E9, A566692B62A248ED);
		}

		::System::IAsyncResult* BeginWrite(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_BEGINWRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Boolean get_CanWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANWRITE_OFFSET))(this);
		}

		::System::Void SetAndVerifyValidationCallback(::System::Net::Security::RemoteCertificateValidationCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::RemoteCertificateValidationCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SETANDVERIFYVALIDATIONCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Int32 EndRead(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_ENDREAD_OFFSET))(this, FE405347B1F44810);
		}

		::System::Security::Cryptography::X509Certificates::X509Certificate* get_LocalCertificate()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509Certificate*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_LOCALCERTIFICATE_OFFSET))(this);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_LENGTH_OFFSET))(this);
		}

		::System::Void EndAuthenticateAsClient(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_ENDAUTHENTICATEASCLIENT_OFFSET))(this, FE405347B1F44810);
		}

		::System::IAsyncResult* BeginRead(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_BEGINREAD_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void CheckDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_CHECKDISPOSED_OFFSET))(this);
		}

		::System::Void set_ReadTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SET_READTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_WriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_WRITETIMEOUT_OFFSET))(this);
		}

		::System::Void SetLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SETLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		static ::Mono::Net::Security::MobileTlsProvider* GetProvider()
		{
			return ((::Mono::Net::Security::MobileTlsProvider*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GETPROVIDER_OFFSET))();
		}

		::System::Threading::Tasks::Task* AuthenticateAsClientAsync(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B66FCFDEC8614E0C, ::System::Security::Authentication::SslProtocols A4983BD5BFB1730D, ::System::Boolean E70831C7F133D65F)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Authentication::SslProtocols, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASCLIENTASYNC_OFFSET))(this, AA95CA9D3757DEB1, B66FCFDEC8614E0C, A4983BD5BFB1730D, E70831C7F133D65F);
		}

		::System::Void EndWrite(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_ENDWRITE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void set_Position(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Mono::Net::Security::MobileAuthenticatedStream* get_Impl()
		{
			return ((::Mono::Net::Security::MobileAuthenticatedStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_IMPL_OFFSET))(this);
		}

		::System::Boolean get_CanRead()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANREAD_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* WriteAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_WRITEASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}

		::System::Void Write(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_WRITE_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Int64 get_Position()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_WriteTimeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SET_WRITETIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_InternalTargetHost()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_INTERNALTARGETHOST_OFFSET))(this);
		}

		::System::Void Flush()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_FLUSH_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* FlushAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_FLUSHASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}

		::System::Void SetAndVerifySelectionCallback(::System::Net::Security::LocalCertificateSelectionCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Security::LocalCertificateSelectionCallback*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SETANDVERIFYSELECTIONCALLBACK_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Int32 Read(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_READ_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245);
		}

		::System::Boolean get_CanSeek()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANSEEK_OFFSET))(this);
		}

		::System::Boolean get_CanTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_CANTIMEOUT_OFFSET))(this);
		}

		::System::IAsyncResult* BeginAuthenticateAsClient(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B66FCFDEC8614E0C, ::System::Security::Authentication::SslProtocols A4983BD5BFB1730D, ::System::Boolean E70831C7F133D65F, ::System::AsyncCallback* EAF1F108F9951ABF, ::System::Object* EA2F059C1387F269)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Authentication::SslProtocols, ::System::Boolean, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_BEGINAUTHENTICATEASCLIENT_OFFSET))(this, AA95CA9D3757DEB1, B66FCFDEC8614E0C, A4983BD5BFB1730D, E70831C7F133D65F, EAF1F108F9951ABF, EA2F059C1387F269);
		}

		::System::Int64 Seek(::System::Int64 A9B543FB0CE9D405, ::System::IO::SeekOrigin A1E9FC52BB90CAF8)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_SEEK_OFFSET))(this, A9B543FB0CE9D405, A1E9FC52BB90CAF8);
		}

		::System::Void AuthenticateAsClient(::System::String* AA95CA9D3757DEB1, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection* B66FCFDEC8614E0C, ::System::Security::Authentication::SslProtocols A4983BD5BFB1730D, ::System::Boolean E70831C7F133D65F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Security::Cryptography::X509Certificates::X509CertificateCollection*, ::System::Security::Authentication::SslProtocols, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASCLIENT_OFFSET))(this, AA95CA9D3757DEB1, B66FCFDEC8614E0C, A4983BD5BFB1730D, E70831C7F133D65F);
		}

		::System::Boolean get_IsAuthenticated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_ISAUTHENTICATED_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Int32 get_ReadTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_GET_READTIMEOUT_OFFSET))(this);
		}

		::System::Void AuthenticateAsServer(::System::Security::Cryptography::X509Certificates::X509Certificate* BBB40593D1D405F7, ::System::Boolean A0E7DA00FA48225E, ::System::Security::Authentication::SslProtocols A4983BD5BFB1730D, ::System::Boolean E70831C7F133D65F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Security::Cryptography::X509Certificates::X509Certificate*, ::System::Boolean, ::System::Security::Authentication::SslProtocols, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_AUTHENTICATEASSERVER_OFFSET))(this, BBB40593D1D405F7, A0E7DA00FA48225E, A4983BD5BFB1730D, E70831C7F133D65F);
		}

		::System::Threading::Tasks::Task_1<::System::Int32>* ReadAsync(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Int32>*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_SECURITY_SSLSTREAM_READASYNC_OFFSET))(this, BB05D173188559F3, A9B543FB0CE9D405, A8641AFB2F850245, F1DBA2B15F6F3AC5);
		}
	};
}
