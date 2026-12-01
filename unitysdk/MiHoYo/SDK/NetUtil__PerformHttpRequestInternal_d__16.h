#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class INetworkInterceptor; }
namespace MiHoYo::SDK { class NetUtil_ResponseCallback; }
namespace MiHoYo::SDK { class NetUtil_ResponseModel; }
namespace System { class Action; }
namespace System { class Exception; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1F121A60)
#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F1230C0)
#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1F123120)
#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1F1230D0)
#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F121A50)
#define MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16__CTOR_OFFSET UNITYSDK_OFFSET(0x1F120A70)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NetUtil__PerformHttpRequestInternal_d__16_TypeDefinitionIndex = 20022;

	template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12, typename T13, typename T14, typename T15, typename T16>
	class NetUtil__PerformHttpRequestInternal_d__16 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* _responseHeaders_5__20; // 0x10
		::System::String* _errorMsg_5__13; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* headers; // 0x20
		::MiHoYo::SDK::NetUtil_ResponseModel* _responseModel_5__16; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* reportDict; // 0x30
		::System::String* _responseString_5__21; // 0x38
		::System::Object* __s__7; // 0x40
		::System::Byte _padding0[0x10];
		::MiHoYo::SDK::NetUtil_ResponseCallback* responseCallback; // 0x58
		::System::Action* timeoutCallback; // 0x60
		::System::String* _key_5__8; // 0x68
		::System::Object* __2__current; // 0x70
		::System::Func_2<::System::String*, ::UnityEngine::Networking::UnityWebRequest*>* buildRequestFun; // 0x78
		::System::Object* __s__10; // 0x80
		::System::Byte _padding1[0x10];
		::System::String* url; // 0x98
		::System::Object* __s__5; // 0xA0
		::System::Byte _padding2[0x10];
		::UnityEngine::Networking::UnityWebRequest* _request_5__4; // 0xB8
		::MiHoYo::SDK::INetworkInterceptor* _interceptor_5__6; // 0xC0
		::System::String* _processedUrl_5__3; // 0xC8
		::MiHoYo::SDK::NetUtil_ResponseModel* _responseModel_5__19; // 0xD0
		::System::Object* __s__22; // 0xD8
		::System::Byte _padding3[0x10];
		::System::String* _downloadMD5_5__18; // 0xF0
		::System::String* _targetMD5_5__17; // 0xF8
		::System::String* _value_5__9; // 0x100
		::MiHoYo::SDK::NetUtil_ResponseModel* _responseModel_5__15; // 0x108
		::MiHoYo::SDK::INetworkInterceptor* _interceptor_5__23; // 0x110
		::System::Exception* _ex_5__24; // 0x118
		::MiHoYo::SDK::NetUtil_ResponseModel* _responseModel_5__14; // 0x120
		::MiHoYo::SDK::INetworkInterceptor* _interceptor_5__11; // 0x128
		::System::Int32 _leftRetryCount_5__2; // 0x130
		::System::Int32 retryLimit; // 0x134
		::System::Int64 _responseCode_5__12; // 0x138
		::System::Boolean checkMD5; // 0x140
		::System::Byte _padding4[0x3];
		::System::Int32 __1__state; // 0x144
		::System::Single timeoutSecond; // 0x148
		::System::Int32 _delayTimeMs_5__1; // 0x14C

		::System::Void _ctor(::System::Int32 __1__state)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16__CTOR_OFFSET))(this, __1__state);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETUTIL__PERFORMHTTPREQUESTINTERNAL_D__16_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
