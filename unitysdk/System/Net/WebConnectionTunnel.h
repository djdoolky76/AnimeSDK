#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/WebConnectionTunnel_NtlmAuthState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System { class Version; }
namespace System::IO { class Stream; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class WebHeaderCollection; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_WEBCONNECTIONTUNNEL_FLUSHCONTENTS_OFFSET UNITYSDK_OFFSET(0x1462CE10)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0x1462CFE0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CLOSECONNECTION_OFFSET UNITYSDK_OFFSET(0x1462CEB0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CONNECTURI_OFFSET UNITYSDK_OFFSET(0x1462CF90)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_DATA_OFFSET UNITYSDK_OFFSET(0x1462CDF0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x1462CEA0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_PROXYVERSION_OFFSET UNITYSDK_OFFSET(0x1462CC70)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_REQUEST_OFFSET UNITYSDK_OFFSET(0x1462CC80)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x1462CE00)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x1462CFF0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1462CEC0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_READHEADERS_OFFSET UNITYSDK_OFFSET(0x1462CCB0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0x1462CFD0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_CLOSECONNECTION_OFFSET UNITYSDK_OFFSET(0x1462CE80)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_DATA_OFFSET UNITYSDK_OFFSET(0x1462CC90)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0x1462CE90)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_PROXYVERSION_OFFSET UNITYSDK_OFFSET(0x1462CFB0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x1462CCA0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_STATUSDESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1462CFC0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x1462CDE0)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1462CFA0)

namespace System::Net
{
	inline static constexpr unsigned int WebConnectionTunnel_TypeDefinitionIndex = 49671;

	class WebConnectionTunnel : public ::System::Object
	{
	public:
		::System::String* _StatusDescription_k__BackingField; // 0x10
		::System::Net::HttpWebRequest* connectRequest; // 0x18
		::Il2CppArray<::System::Byte>* _Data_k__BackingField; // 0x20
		::System::Net::WebHeaderCollection* _Headers_k__BackingField; // 0x28
		::System::Uri* _ConnectUri_k__BackingField; // 0x30
		::System::Net::HttpWebRequest* _Request_k__BackingField; // 0x38
		::Il2CppArray<::System::String*>* _Challenge_k__BackingField; // 0x40
		::System::Version* _ProxyVersion_k__BackingField; // 0x48
		::System::Net::WebConnectionTunnel_NtlmAuthState ntlmAuthState; // 0x50
		::System::Boolean _CloseConnection_k__BackingField; // 0x54
		::System::Boolean _Success_k__BackingField; // 0x55
		::System::Byte _padding0[0x2];
		::System::Int32 _StatusCode_k__BackingField; // 0x58

		::System::Void _ctor(::System::Net::HttpWebRequest* F57FC2D4DBE7DE61, ::System::Uri* BCA7415930784E5F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpWebRequest*, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, BCA7415930784E5F);
		}

		::System::Version* get_ProxyVersion()
		{
			return ((::System::Version*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_PROXYVERSION_OFFSET))(this);
		}

		::System::Net::HttpWebRequest* get_Request()
		{
			return ((::System::Net::HttpWebRequest*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_REQUEST_OFFSET))(this);
		}

		::System::Void set_Data(::Il2CppArray<::System::Byte>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StatusCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::System::ValueTuple_3<::System::Net::WebHeaderCollection*, ::Il2CppArray<::System::Byte>*, ::System::Int32>>* ReadHeaders(::System::IO::Stream* EB30153A0677D6FC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::System::ValueTuple_3<::System::Net::WebHeaderCollection*, ::Il2CppArray<::System::Byte>*, ::System::Int32>>*(*)(::PVOID, ::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_READHEADERS_OFFSET))(this, EB30153A0677D6FC, F1DBA2B15F6F3AC5);
		}

		::System::Void set_Success(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_SUCCESS_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::Byte>* get_Data()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_DATA_OFFSET))(this);
		}

		::System::Int32 get_StatusCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Void FlushContents(::System::IO::Stream* EB30153A0677D6FC, ::System::Int32 EAEC54E56CAC6B66)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_FLUSHCONTENTS_OFFSET))(this, EB30153A0677D6FC, EAEC54E56CAC6B66);
		}

		::System::Void set_CloseConnection(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_CLOSECONNECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Headers(::System::Net::WebHeaderCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::WebHeaderCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Net::WebHeaderCollection* get_Headers()
		{
			return ((::System::Net::WebHeaderCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_HEADERS_OFFSET))(this);
		}

		::System::Boolean get_CloseConnection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CLOSECONNECTION_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* Initialize(::System::IO::Stream* EB30153A0677D6FC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::IO::Stream*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_INITIALIZE_OFFSET))(this, EB30153A0677D6FC, F1DBA2B15F6F3AC5);
		}

		::System::Uri* get_ConnectUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CONNECTURI_OFFSET))(this);
		}

		::System::Void set_ProxyVersion(::System::Version* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Version*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_PROXYVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StatusDescription(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_STATUSDESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Challenge(::Il2CppArray<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_SET_CHALLENGE_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* get_Challenge()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_CHALLENGE_OFFSET))(this);
		}

		::System::Boolean get_Success()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL_GET_SUCCESS_OFFSET))(this);
		}
	};
}
