#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/CommandStream.h"
#include "unitysdk/System/Net/CommandStream_PipelineInstruction.h"
#include "unitysdk/System/Net/FtpControlStream_GetPathOption.h"
#include "unitysdk/System/Net/FtpLoginState.h"
#include "unitysdk/System/Net/FtpStatusCode.h"
#include "unitysdk/System/Net/TriState.h"
#include "unitysdk/System/DateTime.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Uri; }
namespace System { class WeakReference; }
namespace System::IO { class Stream; }
namespace System::Net { class CommandStream_PipelineEntry; }
namespace System::Net { class FtpWebRequest; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPEndPoint; }
namespace System::Net { class NetworkCredential; }
namespace System::Net { class ResponseDescription; }
namespace System::Net { class TlsStream; }
namespace System::Net { class WebRequest; }
namespace System::Net::Sockets { class Socket; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_NET_FTPCONTROLSTREAM_ABORTCONNECT_OFFSET UNITYSDK_OFFSET(0x14A31CA0)
#define SYSTEM_NET_FTPCONTROLSTREAM_ACCEPTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A34050)
#define SYSTEM_NET_FTPCONTROLSTREAM_BUILDCOMMANDSLIST_OFFSET UNITYSDK_OFFSET(0x14A2F3A0)
#define SYSTEM_NET_FTPCONTROLSTREAM_CHECKVALID_OFFSET UNITYSDK_OFFSET(0x14A33D20)
#define SYSTEM_NET_FTPCONTROLSTREAM_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x14A2F1C0)
#define SYSTEM_NET_FTPCONTROLSTREAM_CONNECTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14A30B80)
#define SYSTEM_NET_FTPCONTROLSTREAM_CREATEFTPDATASOCKET_OFFSET UNITYSDK_OFFSET(0x14A2F170)
#define SYSTEM_NET_FTPCONTROLSTREAM_CREATEFTPLISTENERSOCKET_OFFSET UNITYSDK_OFFSET(0x14A2EF60)
#define SYSTEM_NET_FTPCONTROLSTREAM_FORMATADDRESSV6_OFFSET UNITYSDK_OFFSET(0x14A31DE0)
#define SYSTEM_NET_FTPCONTROLSTREAM_FORMATADDRESS_OFFSET UNITYSDK_OFFSET(0x14A2F230)
#define SYSTEM_NET_FTPCONTROLSTREAM_FORMATFTPCOMMAND_OFFSET UNITYSDK_OFFSET(0x14A303F0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETCONTENTLENGTHFROM213RESPONSE_OFFSET UNITYSDK_OFFSET(0x14A32BA0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETLASTMODIFIEDFROM213RESPONSE_OFFSET UNITYSDK_OFFSET(0x14A32140)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETLOGINDIRECTORY_OFFSET UNITYSDK_OFFSET(0x14A32DA0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETPATHINFO_OFFSET UNITYSDK_OFFSET(0x14A305F0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETPORTCOMMANDLINE_OFFSET UNITYSDK_OFFSET(0x14A30870)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETPORTV4_OFFSET UNITYSDK_OFFSET(0x14A318A0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GETPORTV6_OFFSET UNITYSDK_OFFSET(0x14A31AC0)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_BANNERMESSAGE_OFFSET UNITYSDK_OFFSET(0x14A32B70)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14A32D10)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A30550)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_EXITMESSAGE_OFFSET UNITYSDK_OFFSET(0x14A32780)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_LASTMODIFIED_OFFSET UNITYSDK_OFFSET(0x14A32B60)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_RESPONSEURI_OFFSET UNITYSDK_OFFSET(0x14A33020)
#define SYSTEM_NET_FTPCONTROLSTREAM_GET_WELCOMEMESSAGE_OFFSET UNITYSDK_OFFSET(0x14A32CE0)
#define SYSTEM_NET_FTPCONTROLSTREAM_ISFTPDATASTREAMWRITEABLE_OFFSET UNITYSDK_OFFSET(0x14A31D70)
#define SYSTEM_NET_FTPCONTROLSTREAM_PIPELINECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A33030)
#define SYSTEM_NET_FTPCONTROLSTREAM_QUEUEORCREATEDATACONECTION_OFFSET UNITYSDK_OFFSET(0x14A30DC0)
#define SYSTEM_NET_FTPCONTROLSTREAM_QUEUEORCREATEFTPDATASTREAM_OFFSET UNITYSDK_OFFSET(0x14A327B0)
#define SYSTEM_NET_FTPCONTROLSTREAM_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14A304E0)
#define SYSTEM_NET_FTPCONTROLSTREAM_SSLHANDSHAKECALLBACK_OFFSET UNITYSDK_OFFSET(0x14A31EE0)
#define SYSTEM_NET_FTPCONTROLSTREAM_TRYUPDATECONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14A32660)
#define SYSTEM_NET_FTPCONTROLSTREAM_TRYUPDATERESPONSEURI_OFFSET UNITYSDK_OFFSET(0x14A2EAB0)
#define SYSTEM_NET_FTPCONTROLSTREAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A32F30)
#define SYSTEM_NET_FTPCONTROLSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A32D20)

namespace System::Net
{
	inline static constexpr unsigned int FtpControlStream_TypeDefinitionIndex = 50025;

	class FtpControlStream : public ::System::Net::CommandStream
	{
	public:
		static ::System::AsyncCallback** StaticGet_s_SSLHandshakeCallback()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(FtpControlStream_TypeDefinitionIndex)->GetStaticField(0x270A8, 2);
		}
		static ::System::AsyncCallback** StaticGet_s_acceptCallbackDelegate()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(FtpControlStream_TypeDefinitionIndex)->GetStaticField(0x270B0, 2);
		}
		static ::System::AsyncCallback** StaticGet_s_connectCallbackDelegate()
		{
			return (::System::AsyncCallback**)Il2CppClass::FromTypeDefinitionIndex(FtpControlStream_TypeDefinitionIndex)->GetStaticField(0x270B8, 2);
		}
		::System::String* StatusLine; // 0x80
		::System::String* _establishedServerDirectory; // 0x88
		::System::Net::TlsStream* _tlsStream; // 0x90
		::System::String* _requestedServerDirectory; // 0x98
		::System::Text::StringBuilder* _welcomeMessage; // 0xA0
		::System::Text::StringBuilder* _bannerMessage; // 0xA8
		::System::WeakReference* _credentials; // 0xB0
		::System::Text::StringBuilder* _exitMessage; // 0xB8
		::System::Net::IPEndPoint* _passiveEndPoint; // 0xC0
		::System::Net::Sockets::Socket* _dataSocket; // 0xC8
		::System::Uri* _responseUri; // 0xD0
		::System::String* _loginDirectory; // 0xD8
		::System::String* _currentTypeSetting; // 0xE0
		::System::DateTime _lastModified; // 0xE8
		::System::Net::FtpStatusCode StatusCode; // 0xF0
		::System::Boolean _dataHandshakeStarted; // 0xF4
		::System::Net::FtpLoginState _loginState; // 0xF5
		::System::Int64 _contentLength; // 0xF8

		::System::Void _ctor(::System::Net::Sockets::TcpClient* BE7004F1B335E218)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Sockets::TcpClient*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM__CTOR_OFFSET))(this, BE7004F1B335E218);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM__CCTOR_OFFSET))();
		}

		::System::Void TryUpdateResponseUri(::System::String* B672955B96487E21, ::System::Net::FtpWebRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::FtpWebRequest*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_TRYUPDATERESPONSEURI_OFFSET))(this, B672955B96487E21, F57FC2D4DBE7DE61);
		}

		::System::Void CreateFtpListenerSocket(::System::Net::FtpWebRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::FtpWebRequest*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_CREATEFTPLISTENERSOCKET_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void ClearState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_CLEARSTATE_OFFSET))(this);
		}

		::System::String* FormatAddress(::System::Net::IPAddress* EB1C54802FD3D52D, ::System::Int32 A173134EB7E856F4)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_FORMATADDRESS_OFFSET))(this, EB1C54802FD3D52D, A173134EB7E856F4);
		}

		::Il2CppArray<::System::Object*>* BuildCommandsList(::System::Net::WebRequest* E81EDDA2E9A67668)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Net::WebRequest*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_BUILDCOMMANDSLIST_OFFSET))(this, E81EDDA2E9A67668);
		}

		static ::System::Void ConnectCallback(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_CONNECTCALLBACK_OFFSET))(FE405347B1F44810);
		}

		::System::Net::CommandStream_PipelineInstruction QueueOrCreateDataConection(::System::Net::CommandStream_PipelineEntry* A01AB0D7C9C0C53B, ::System::Net::ResponseDescription* A936280392CF0003, ::System::Boolean BF5A6931772DE230, ::System::IO::Stream*& EB30153A0677D6FC, ::System::Boolean& BD14FF59A485B065)
		{
			return ((::System::Net::CommandStream_PipelineInstruction(*)(::PVOID, ::System::Net::CommandStream_PipelineEntry*, ::System::Net::ResponseDescription*, ::System::Boolean, ::System::IO::Stream*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_QUEUEORCREATEDATACONECTION_OFFSET))(this, A01AB0D7C9C0C53B, A936280392CF0003, BF5A6931772DE230, EB30153A0677D6FC, BD14FF59A485B065);
		}

		::System::Void AbortConnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_ABORTCONNECT_OFFSET))(this);
		}

		::System::Net::TriState IsFtpDataStreamWriteable()
		{
			return ((::System::Net::TriState(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_ISFTPDATASTREAMWRITEABLE_OFFSET))(this);
		}

		::System::String* FormatAddressV6(::System::Net::IPAddress* EB1C54802FD3D52D, ::System::Int32 A8E875D4327C2026)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::IPAddress*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_FORMATADDRESSV6_OFFSET))(this, EB1C54802FD3D52D, A8E875D4327C2026);
		}

		static ::System::Void SSLHandshakeCallback(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_SSLHANDSHAKECALLBACK_OFFSET))(FE405347B1F44810);
		}

		::System::DateTime GetLastModifiedFrom213Response(::System::String* B672955B96487E21)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETLASTMODIFIEDFROM213RESPONSE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void TryUpdateContentLength(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_TRYUPDATECONTENTLENGTH_OFFSET))(this, B672955B96487E21);
		}

		::System::String* get_ExitMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_EXITMESSAGE_OFFSET))(this);
		}

		::System::String* FormatFtpCommand(::System::String* A1EA4D8F84478ED1, ::System::String* A45CB6BAABFE5407)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_FORMATFTPCOMMAND_OFFSET))(this, A1EA4D8F84478ED1, A45CB6BAABFE5407);
		}

		::System::Void set_Credentials(::System::Net::NetworkCredential* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::NetworkCredential*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::CommandStream_PipelineInstruction QueueOrCreateFtpDataStream(::System::IO::Stream*& EB30153A0677D6FC)
		{
			return ((::System::Net::CommandStream_PipelineInstruction(*)(::PVOID, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_QUEUEORCREATEFTPDATASTREAM_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Net::NetworkCredential* get_Credentials()
		{
			return ((::System::Net::NetworkCredential*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Int32 GetPortV4(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETPORTV4_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::DateTime get_LastModified()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_LASTMODIFIED_OFFSET))(this);
		}

		::System::String* get_BannerMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_BANNERMESSAGE_OFFSET))(this);
		}

		::System::Int64 GetContentLengthFrom213Response(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETCONTENTLENGTHFROM213RESPONSE_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::String* get_WelcomeMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_WELCOMEMESSAGE_OFFSET))(this);
		}

		::System::String* GetPortCommandLine(::System::Net::FtpWebRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::FtpWebRequest*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETPORTCOMMANDLINE_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::Int32 GetPortV6(::System::String* EE796DED5AB247FA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETPORTV6_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::String* GetLoginDirectory(::System::String* B672955B96487E21)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETLOGINDIRECTORY_OFFSET))(this, B672955B96487E21);
		}

		static ::System::Void GetPathInfo(::System::Net::FtpControlStream_GetPathOption A5B76C5FCB6E99F1, ::System::Uri* A5C4E8F89092F484, ::System::String*& F3750C4E81B54C2E, ::System::String*& A6F241CB09EA651C, ::System::String*& E4C94691F5DEF2FB)
		{
			return ((::System::Void(*)(::System::Net::FtpControlStream_GetPathOption, ::System::Uri*, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GETPATHINFO_OFFSET))(A5B76C5FCB6E99F1, A5C4E8F89092F484, F3750C4E81B54C2E, A6F241CB09EA651C, E4C94691F5DEF2FB);
		}

		::System::Net::Sockets::Socket* CreateFtpDataSocket(::System::Net::FtpWebRequest* F57FC2D4DBE7DE61, ::System::Net::Sockets::Socket* A82179D9E791721A)
		{
			return ((::System::Net::Sockets::Socket*(*)(::PVOID, ::System::Net::FtpWebRequest*, ::System::Net::Sockets::Socket*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_CREATEFTPDATASOCKET_OFFSET))(this, F57FC2D4DBE7DE61, A82179D9E791721A);
		}

		::System::Uri* get_ResponseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_GET_RESPONSEURI_OFFSET))(this);
		}

		::System::Net::CommandStream_PipelineInstruction PipelineCallback(::System::Net::CommandStream_PipelineEntry* A01AB0D7C9C0C53B, ::System::Net::ResponseDescription* A936280392CF0003, ::System::Boolean BF5A6931772DE230, ::System::IO::Stream*& EB30153A0677D6FC)
		{
			return ((::System::Net::CommandStream_PipelineInstruction(*)(::PVOID, ::System::Net::CommandStream_PipelineEntry*, ::System::Net::ResponseDescription*, ::System::Boolean, ::System::IO::Stream*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_PIPELINECALLBACK_OFFSET))(this, A01AB0D7C9C0C53B, A936280392CF0003, BF5A6931772DE230, EB30153A0677D6FC);
		}

		::System::Boolean CheckValid(::System::Net::ResponseDescription* A936280392CF0003, ::System::Int32& A3F2E0C736D9732F, ::System::Int32& F55ED41281A6EC11)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::ResponseDescription*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_CHECKVALID_OFFSET))(this, A936280392CF0003, A3F2E0C736D9732F, F55ED41281A6EC11);
		}

		static ::System::Void AcceptCallback(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Void(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPCONTROLSTREAM_ACCEPTCALLBACK_OFFSET))(FE405347B1F44810);
		}
	};
}
