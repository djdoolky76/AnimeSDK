#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/Win/HTTPHeaderField.h"
#include "unitysdk/MiHoYo/SDK/Win/HTTPStatusCode.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::IO { class Stream; }

#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_BADREQUEST_OFFSET UNITYSDK_OFFSET(0x140339E0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_CONTENTFILEPATH_OFFSET UNITYSDK_OFFSET(0x14033B60)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_FORBIDDEN_OFFSET UNITYSDK_OFFSET(0x14033AA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14033890)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_METHODNOTALLOWED_OFFSET UNITYSDK_OFFSET(0x140338A0)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x14033880)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SENDTO_OFFSET UNITYSDK_OFFSET(0x14033B70)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_CONTENTFILEPATH_OFFSET UNITYSDK_OFFSET(0x14033870)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0x14034600)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0x14033860)
#define MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0x14033960)

namespace MiHoYo::SDK::Win
{
	inline static constexpr unsigned int MiHoYoSDKHTTPResponse_TypeDefinitionIndex = 45034;

	class MiHoYoSDKHTTPResponse : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::Win::HTTPHeaderField, ::System::String*>* _Headers_k__BackingField; // 0x10
		::System::String* _ContentFilePath_k__BackingField; // 0x18
		::MiHoYo::SDK::Win::HTTPStatusCode _StatusCode_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_StatusCode(::MiHoYo::SDK::Win::HTTPStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::Win::HTTPStatusCode))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentFilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_CONTENTFILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::MiHoYo::SDK::Win::HTTPStatusCode get_StatusCode()
		{
			return ((::MiHoYo::SDK::Win::HTTPStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::Win::HTTPHeaderField, ::System::String*>* get_Headers()
		{
			return ((::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::Win::HTTPHeaderField, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_HEADERS_OFFSET))(this);
		}

		static ::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse* get_MethodNotAllowed()
		{
			return ((::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_METHODNOTALLOWED_OFFSET))();
		}

		static ::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse* get_BadRequest()
		{
			return ((::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_BADREQUEST_OFFSET))();
		}

		static ::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse* get_Forbidden()
		{
			return ((::MiHoYo::SDK::Win::MiHoYoSDKHTTPResponse*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_FORBIDDEN_OFFSET))();
		}

		::System::String* get_ContentFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_GET_CONTENTFILEPATH_OFFSET))(this);
		}

		::System::Void SendTo(::System::IO::Stream* EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SENDTO_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void set_Headers(::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::Win::HTTPHeaderField, ::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::MiHoYo::SDK::Win::HTTPHeaderField, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_WIN_MIHOYOSDKHTTPRESPONSE_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
