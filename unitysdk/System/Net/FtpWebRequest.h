#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/CloseExState.h"
#include "unitysdk/System/Net/FtpWebRequest_RequestStage.h"
#include "unitysdk/System/Net/WebRequest.h"
#include "unitysdk/System/DateTime.h"

namespace System { class AsyncCallback; }
namespace System { class Exception; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::IO { class Stream; }
namespace System::Net { class ContextAwareResult; }
namespace System::Net { class FtpControlStream; }
namespace System::Net { class FtpMethodInfo; }
namespace System::Net { class FtpWebResponse; }
namespace System::Net { class ICredentials; }
namespace System::Net { class IWebProxy; }
namespace System::Net { class LazyAsyncResult; }
namespace System::Net { class NetworkCredential; }
namespace System::Net { class TimerThread_Callback; }
namespace System::Net { class TimerThread_Queue; }
namespace System::Net { class TimerThread_Timer; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Net { class WebResponse; }
namespace System::Net::Cache { class RequestCachePolicy; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }

#define SYSTEM_NET_FTPWEBREQUEST_ABORT_OFFSET UNITYSDK_OFFSET(0x14AFF040)
#define SYSTEM_NET_FTPWEBREQUEST_ASYNCREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B02DA0)
#define SYSTEM_NET_FTPWEBREQUEST_ATTEMPTEDRECOVERY_OFFSET UNITYSDK_OFFSET(0x14AFDFE0)
#define SYSTEM_NET_FTPWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x14AFE2A0)
#define SYSTEM_NET_FTPWEBREQUEST_BEGINGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x14AFF960)
#define SYSTEM_NET_FTPWEBREQUEST_CHECKERROR_OFFSET UNITYSDK_OFFSET(0x14AFDC20)
#define SYSTEM_NET_FTPWEBREQUEST_CREATECONNECTIONASYNC_OFFSET UNITYSDK_OFFSET(0x14AFDC50)
#define SYSTEM_NET_FTPWEBREQUEST_CREATECONNECTION_OFFSET UNITYSDK_OFFSET(0x14B00400)
#define SYSTEM_NET_FTPWEBREQUEST_DATASTREAMCLOSED_OFFSET UNITYSDK_OFFSET(0x14B00370)
#define SYSTEM_NET_FTPWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET UNITYSDK_OFFSET(0x14B03830)
#define SYSTEM_NET_FTPWEBREQUEST_ENDGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x14AFD700)
#define SYSTEM_NET_FTPWEBREQUEST_ENSUREFTPWEBRESPONSE_OFFSET UNITYSDK_OFFSET(0x14B02260)
#define SYSTEM_NET_FTPWEBREQUEST_FINISHREQUESTSTAGE_OFFSET UNITYSDK_OFFSET(0x14AFD260)
#define SYSTEM_NET_FTPWEBREQUEST_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x14B01A30)
#define SYSTEM_NET_FTPWEBREQUEST_GET_ABORTED_OFFSET UNITYSDK_OFFSET(0x14B03810)
#define SYSTEM_NET_FTPWEBREQUEST_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x14B010D0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14B03800)
#define SYSTEM_NET_FTPWEBREQUEST_GET_CONTENTOFFSET_OFFSET UNITYSDK_OFFSET(0x14AFDC40)
#define SYSTEM_NET_FTPWEBREQUEST_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14AFDCF0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_ENABLESSL_OFFSET UNITYSDK_OFFSET(0x14B037F0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14AFE210)
#define SYSTEM_NET_FTPWEBREQUEST_GET_INUSE_OFFSET UNITYSDK_OFFSET(0x14AFDDE0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_METHODINFO_OFFSET UNITYSDK_OFFSET(0x14AFDCE0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x14B00180)
#define SYSTEM_NET_FTPWEBREQUEST_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x14AFF5F0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET UNITYSDK_OFFSET(0x14B00360)
#define SYSTEM_NET_FTPWEBREQUEST_GET_REMAININGTIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AFD250)
#define SYSTEM_NET_FTPWEBREQUEST_GET_RENAMETO_OFFSET UNITYSDK_OFFSET(0x14B01A10)
#define SYSTEM_NET_FTPWEBREQUEST_GET_REQUESTURI_OFFSET UNITYSDK_OFFSET(0x14AFDF50)
#define SYSTEM_NET_FTPWEBREQUEST_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x14B01A20)
#define SYSTEM_NET_FTPWEBREQUEST_GET_TIMERQUEUE_OFFSET UNITYSDK_OFFSET(0x14B018F0)
#define SYSTEM_NET_FTPWEBREQUEST_GET_USEBINARY_OFFSET UNITYSDK_OFFSET(0x14B01A00)
#define SYSTEM_NET_FTPWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14AFF020)
#define SYSTEM_NET_FTPWEBREQUEST_GET_USEPASSIVE_OFFSET UNITYSDK_OFFSET(0x14B01940)
#define SYSTEM_NET_FTPWEBREQUEST_REQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B02D80)
#define SYSTEM_NET_FTPWEBREQUEST_SETEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14B00BE0)
#define SYSTEM_NET_FTPWEBREQUEST_SET_CACHEPOLICY_OFFSET UNITYSDK_OFFSET(0x14AFDF60)
#define SYSTEM_NET_FTPWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x14B011D0)
#define SYSTEM_NET_FTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0x14B03820)
#define SYSTEM_NET_FTPWEBREQUEST_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x14AFF7D0)
#define SYSTEM_NET_FTPWEBREQUEST_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x14B001A0)
#define SYSTEM_NET_FTPWEBREQUEST_SET_PREAUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x14AFF940)
#define SYSTEM_NET_FTPWEBREQUEST_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x14AFF750)
#define SYSTEM_NET_FTPWEBREQUEST_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x14AFDD00)
#define SYSTEM_NET_FTPWEBREQUEST_SUBMITREQUEST_OFFSET UNITYSDK_OFFSET(0x14AFE8D0)
#define SYSTEM_NET_FTPWEBREQUEST_SYNCREQUESTCALLBACK_OFFSET UNITYSDK_OFFSET(0x14B028E0)
#define SYSTEM_NET_FTPWEBREQUEST_TIMEDSUBMITREQUESTHELPER_OFFSET UNITYSDK_OFFSET(0x14B00660)
#define SYSTEM_NET_FTPWEBREQUEST_TIMERCALLBACK_OFFSET UNITYSDK_OFFSET(0x14AFF600)
#define SYSTEM_NET_FTPWEBREQUEST_TRANSLATECONNECTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x14AFDE00)
#define SYSTEM_NET_FTPWEBREQUEST__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B01950)
#define SYSTEM_NET_FTPWEBREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x14B01260)

namespace System::Net
{
	inline static constexpr unsigned int FtpWebRequest_TypeDefinitionIndex = 50622;

	class FtpWebRequest : public ::System::Net::WebRequest
	{
	public:
		static ::System::Net::NetworkCredential** StaticGet_s_defaultFtpNetworkCredential()
		{
			return (::System::Net::NetworkCredential**)Il2CppClass::FromTypeDefinitionIndex(FtpWebRequest_TypeDefinitionIndex)->GetStaticField(0x277A8, 2);
		}
		static ::System::Net::TimerThread_Queue** StaticGet_s_DefaultTimerQueue()
		{
			return (::System::Net::TimerThread_Queue**)Il2CppClass::FromTypeDefinitionIndex(FtpWebRequest_TypeDefinitionIndex)->GetStaticField(0x277B0, 2);
		}
		::System::Net::LazyAsyncResult* _readAsyncResult; // 0x38
		::System::Net::TimerThread_Callback* _timerCallback; // 0x40
		::System::Net::LazyAsyncResult* _requestCompleteAsyncResult; // 0x48
		::System::Net::ICredentials* _authInfo; // 0x50
		::System::Net::WebHeaderCollection* _ftpRequestHeaders; // 0x58
		::System::Net::ContextAwareResult* _writeAsyncResult; // 0x60
		::System::Exception* _exception; // 0x68
		::System::Net::TimerThread_Queue* _timerQueue; // 0x70
		::System::Net::FtpMethodInfo* _methodInfo; // 0x78
		::System::Net::FtpWebResponse* _ftpWebResponse; // 0x80
		::System::Net::FtpControlStream* _connection; // 0x88
		::System::Uri* _uri; // 0x90
		::System::String* _connectionGroupName; // 0x98
		::System::IO::Stream* _stream; // 0xA0
		::System::String* _renameTo; // 0xA8
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* _clientCertificates; // 0xB0
		::System::Object* _syncObject; // 0xB8
		::System::DateTime _startTime; // 0xC0
		::System::Boolean _getRequestStreamStarted; // 0xC8
		::System::Boolean _passive; // 0xC9
		::System::Boolean _aborted; // 0xCA
		::System::Boolean _enableSsl; // 0xCB
		::System::Net::FtpWebRequest_RequestStage _requestStage; // 0xCC
		::System::Int64 _contentLength; // 0xD0
		::System::Int32 _timeout; // 0xD8
		::System::Int32 _readWriteTimeout; // 0xDC
		::System::Int64 _contentOffset; // 0xE0
		::System::Boolean _async; // 0xE8
		::System::Boolean _getResponseStarted; // 0xE9
		::System::Boolean _timedOut; // 0xEA
		::System::Boolean _onceFailed; // 0xEB
		::System::Boolean _binary; // 0xEC
		::System::Byte _padding0[0x3];
		::System::Int32 _remainingTimeout; // 0xF0

		::System::Void _ctor(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST__CTOR_OFFSET))(this, A5C4E8F89092F484);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST__CCTOR_OFFSET))();
		}

		::System::Int32 get_RemainingTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_REMAININGTIMEOUT_OFFSET))(this);
		}

		::System::Net::FtpWebRequest_RequestStage FinishRequestStage(::System::Net::FtpWebRequest_RequestStage B419F9428D2BF167)
		{
			return ((::System::Net::FtpWebRequest_RequestStage(*)(::PVOID, ::System::Net::FtpWebRequest_RequestStage))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_FINISHREQUESTSTAGE_OFFSET))(this, B419F9428D2BF167);
		}

		::System::Net::WebResponse* EndGetResponse(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::Net::WebResponse*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ENDGETRESPONSE_OFFSET))(this, FE405347B1F44810);
		}

		::System::Int64 get_ContentOffset()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_CONTENTOFFSET_OFFSET))(this);
		}

		::System::Void CreateConnectionAsync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_CREATECONNECTIONASYNC_OFFSET))(this);
		}

		::System::Net::FtpMethodInfo* get_MethodInfo()
		{
			return ((::System::Net::FtpMethodInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_METHODINFO_OFFSET))(this);
		}

		::System::Net::ICredentials* get_Credentials()
		{
			return ((::System::Net::ICredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void set_Timeout(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_TIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Exception* TranslateConnectException(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_TRANSLATECONNECTEXCEPTION_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Uri* get_RequestUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_REQUESTURI_OFFSET))(this);
		}

		::System::Void set_CachePolicy(::System::Net::Cache::RequestCachePolicy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Cache::RequestCachePolicy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_CACHEPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AttemptedRecovery(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ATTEMPTEDRECOVERY_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Net::WebHeaderCollection* get_Headers()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_HEADERS_OFFSET))(this);
		}

		::System::IAsyncResult* BeginGetRequestStream(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_BEGINGETREQUESTSTREAM_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Boolean get_UseDefaultCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_USEDEFAULTCREDENTIALS_OFFSET))(this);
		}

		::System::Void Abort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ABORT_OFFSET))(this);
		}

		::System::Net::IWebProxy* get_Proxy()
		{
			return ((::System::Net::IWebProxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_PROXY_OFFSET))(this);
		}

		::System::Void TimerCallback(::System::Net::TimerThread_Timer* B40C6EB20E7FBBC7, ::System::Int32 F8881CE007A1189A, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::TimerThread_Timer*, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_TIMERCALLBACK_OFFSET))(this, B40C6EB20E7FBBC7, F8881CE007A1189A, EFF8DE3240CAF48C);
		}

		::System::Void set_Proxy(::System::Net::IWebProxy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_PROXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Credentials(::System::Net::ICredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ICredentials*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PreAuthenticate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_PREAUTHENTICATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IAsyncResult* BeginGetResponse(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_BEGINGETRESPONSE_OFFSET))(this, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::String* get_Method()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_METHOD_OFFSET))(this);
		}

		::System::Void set_Method(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_METHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ReadWriteTimeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_READWRITETIMEOUT_OFFSET))(this);
		}

		::System::Void DataStreamClosed(::System::Net::CloseExState F74AB93DD50AC505)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::CloseExState))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_DATASTREAMCLOSED_OFFSET))(this, F74AB93DD50AC505);
		}

		::System::Void SubmitRequest(::System::Boolean F6D653C012CD4418)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SUBMITREQUEST_OFFSET))(this, F6D653C012CD4418);
		}

		::System::Void CheckError()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_CHECKERROR_OFFSET))(this);
		}

		::System::Boolean get_InUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_INUSE_OFFSET))(this);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::Net::FtpControlStream* CreateConnection()
		{
			return ((::System::Net::FtpControlStream*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_CREATECONNECTION_OFFSET))(this);
		}

		::System::Void set_ConnectionGroupName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_CONNECTIONGROUPNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::IO::Stream* TimedSubmitRequestHelper(::System::Boolean F6D653C012CD4418)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_TIMEDSUBMITREQUESTHELPER_OFFSET))(this, F6D653C012CD4418);
		}

		::System::Boolean get_UsePassive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_USEPASSIVE_OFFSET))(this);
		}

		::System::Net::TimerThread_Queue* get_TimerQueue()
		{
			return ((::System::Net::TimerThread_Queue*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_TIMERQUEUE_OFFSET))(this);
		}

		::System::Boolean get_UseBinary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_USEBINARY_OFFSET))(this);
		}

		::System::String* get_RenameTo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_RENAMETO_OFFSET))(this);
		}

		::System::Int32 get_Timeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Net::WebResponse* GetResponse()
		{
			return ((::System::Net::WebResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GETRESPONSE_OFFSET))(this);
		}

		::System::Void SyncRequestCallback(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SYNCREQUESTCALLBACK_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void RequestCallback(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_REQUESTCALLBACK_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void EnsureFtpWebResponse(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ENSUREFTPWEBRESPONSE_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Void AsyncRequestCallback(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ASYNCREQUESTCALLBACK_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get_EnableSsl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_ENABLESSL_OFFSET))(this);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::Boolean get_Aborted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_GET_ABORTED_OFFSET))(this);
		}

		::System::Void set_ContentLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SET_CONTENTLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::IO::Stream* EndGetRequestStream(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::System::IO::Stream*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_ENDGETREQUESTSTREAM_OFFSET))(this, FE405347B1F44810);
		}

		::System::Void SetException(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FTPWEBREQUEST_SETEXCEPTION_OFFSET))(this, E0E1EC7099D70548);
		}
	};
}
