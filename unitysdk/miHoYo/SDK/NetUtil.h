#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class INetworkInterceptor; }
namespace MiHoYo::SDK { class NetUtil_ResponseCallback; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_SDK_NETUTIL_DOWNLOADDATAASBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1402CBD0)
#define MIHOYO_SDK_NETUTIL_GENERATERANDOMDELAYTIMEMS_OFFSET UNITYSDK_OFFSET(0x1402CC40)
#define MIHOYO_SDK_NETUTIL_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0x1402D1A0)
#define MIHOYO_SDK_NETUTIL_HTTPGET_1_OFFSET UNITYSDK_OFFSET(0x1402DAF0)
#define MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET UNITYSDK_OFFSET(0x1402D950)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_1_OFFSET UNITYSDK_OFFSET(0x1402D310)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET UNITYSDK_OFFSET(0x1402C720)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_1_OFFSET UNITYSDK_OFFSET(0x1402D650)
#define MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET UNITYSDK_OFFSET(0x1402CC60)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTFORBINARYRESPONSE_OFFSET UNITYSDK_OFFSET(0x1402CEF0)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1402C640)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_1_OFFSET UNITYSDK_OFFSET(0x1402CA60)
#define MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET UNITYSDK_OFFSET(0x1402CF90)
#define MIHOYO_SDK_NETUTIL_REGISTERINTERCEPTOR_OFFSET UNITYSDK_OFFSET(0x1402DCC0)
#define MIHOYO_SDK_NETUTIL_TRYHTTPREQUESTBYHTTPDNS_OFFSET UNITYSDK_OFFSET(0x1402DD50)
#define MIHOYO_SDK_NETUTIL_UNREGISTERINTERCEPTOR_OFFSET UNITYSDK_OFFSET(0x1402D8E0)
#define MIHOYO_SDK_NETUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x1402D110)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NetUtil_TypeDefinitionIndex = 45028;

	class NetUtil : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::MiHoYo::SDK::INetworkInterceptor*>** StaticGet__interceptors()
		{
			return (::System::Collections::Generic::List_1<::MiHoYo::SDK::INetworkInterceptor*>**)Il2CppClass::FromTypeDefinitionIndex(NetUtil_TypeDefinitionIndex)->GetStaticField(0x24500, 2);
		}
		// static const ::System::Int32 ERROR_CODE_SERVER_TRAFFIC_LIMIT = 0x1AD; // 0x0
		// static const ::System::Int32 MAX_DELAY_TIME_MS = 0x7D0; // 0x0
		// static const ::System::Int32 DEFAULT_RETRY_COUNT_LIMIT = 0x3; // 0x0
		// static const ::System::Single DEFAULT_REQUEST_TIMEOUT_SEC; // 0x0
		// static const ::System::String* RESOLVE_FAILED_MSG; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__CCTOR_OFFSET))();
		}

		static ::System::Collections::IEnumerator* PerformHttpRequestInternal(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>* A93F9963B111B657, ::MiHoYo::SDK::NetUtil_ResponseCallback* B6CE72E64A91DA64, ::System::Action* B374C908D10A858A, ::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A7AEBD4829CBD46D)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>*, ::MiHoYo::SDK::NetUtil_ResponseCallback*, ::System::Action*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTINTERNAL_OFFSET))(A93F9963B111B657, B6CE72E64A91DA64, B374C908D10A858A, F5A00129B31EBC0C, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76, A7AEBD4829CBD46D);
		}

		static ::System::Collections::IEnumerator* HttpPostForm(::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4928551189E256E, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_OFFSET))(F5A00129B31EBC0C, A4928551189E256E, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Collections::IEnumerator* DownloadDataAsByteArray(::System::String* F5A00129B31EBC0C, ::System::String* E9D95F37F8454EEA, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>* F2CD5479652AE2A5)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_DOWNLOADDATAASBYTEARRAY_OFFSET))(F5A00129B31EBC0C, E9D95F37F8454EEA, F2CD5479652AE2A5);
		}

		static ::System::Int32 GenerateRandomDelayTimeMs()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_GENERATERANDOMDELAYTIMEMS_OFFSET))();
		}

		static ::System::Collections::IEnumerator* HttpPostJson(::System::String* F5A00129B31EBC0C, ::System::String* EA852BADAC854EE5, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_OFFSET))(F5A00129B31EBC0C, EA852BADAC854EE5, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Collections::IEnumerator* PerformHttpRequestForBinaryResponse(::System::Func_1<::UnityEngine::Networking::UnityWebRequest*>* A93F9963B111B657, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Func_1<::UnityEngine::Networking::UnityWebRequest*>*, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUESTFORBINARYRESPONSE_OFFSET))(A93F9963B111B657, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985);
		}

		static ::System::Collections::IEnumerator* PerformHttpRequest(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>* A93F9963B111B657, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A7AEBD4829CBD46D)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_OFFSET))(A93F9963B111B657, E866908558A314AE, B374C908D10A858A, F5A00129B31EBC0C, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76, A7AEBD4829CBD46D);
		}

		static ::System::Collections::IEnumerator* HttpGetBinary(::System::String* F5A00129B31EBC0C, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Action_3<::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPGETBINARY_OFFSET))(F5A00129B31EBC0C, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985);
		}

		static ::System::Collections::IEnumerator* HttpPostForm_1(::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4928551189E256E, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPPOSTFORM_1_OFFSET))(F5A00129B31EBC0C, A4928551189E256E, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Collections::IEnumerator* HttpPostJson_1(::System::String* F5A00129B31EBC0C, ::System::String* EA852BADAC854EE5, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPPOSTJSON_1_OFFSET))(F5A00129B31EBC0C, EA852BADAC854EE5, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Void UnregisterInterceptor(::MiHoYo::SDK::INetworkInterceptor* B2842D32B3F2A67C)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::INetworkInterceptor*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_UNREGISTERINTERCEPTOR_OFFSET))(B2842D32B3F2A67C);
		}

		static ::System::Collections::IEnumerator* HttpGet(::System::String* F5A00129B31EBC0C, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPGET_OFFSET))(F5A00129B31EBC0C, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Collections::IEnumerator* HttpGet_1(::System::String* F5A00129B31EBC0C, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_HTTPGET_1_OFFSET))(F5A00129B31EBC0C, E866908558A314AE, B374C908D10A858A, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76);
		}

		static ::System::Void RegisterInterceptor(::MiHoYo::SDK::INetworkInterceptor* B2842D32B3F2A67C)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::INetworkInterceptor*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_REGISTERINTERCEPTOR_OFFSET))(B2842D32B3F2A67C);
		}

		static ::System::Boolean TryHttpRequestByHttpDns(::UnityEngine::Networking::UnityWebRequest* F57FC2D4DBE7DE61, ::System::String* E6836B1AB5A33575, ::MiHoYo::SDK::NetUtil_ResponseCallback* B6CE72E64A91DA64, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Boolean B087E2996815EC76, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A7AEBD4829CBD46D)
		{
			return ((::System::Boolean(*)(::UnityEngine::Networking::UnityWebRequest*, ::System::String*, ::MiHoYo::SDK::NetUtil_ResponseCallback*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_TRYHTTPREQUESTBYHTTPDNS_OFFSET))(F57FC2D4DBE7DE61, E6836B1AB5A33575, B6CE72E64A91DA64, B374C908D10A858A, F08A4B5855D50CFE, B087E2996815EC76, A7AEBD4829CBD46D);
		}

		static ::System::Collections::IEnumerator* PerformHttpRequest_1(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>* A93F9963B111B657, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::String* F5A00129B31EBC0C, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single EEC77F02FD6C3D87, ::System::Int32 F1491922F0B8E985, ::System::Boolean B087E2996815EC76, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A7AEBD4829CBD46D)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL_PERFORMHTTPREQUEST_1_OFFSET))(A93F9963B111B657, E866908558A314AE, B374C908D10A858A, F5A00129B31EBC0C, F08A4B5855D50CFE, EEC77F02FD6C3D87, F1491922F0B8E985, B087E2996815EC76, A7AEBD4829CBD46D);
		}
	};
}
