#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class HoYoSDKNetworkInterface_CustomHttpRequestHandler; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CHECKHTTPDNSPLUSENABLE_OFFSET UNITYSDK_OFFSET(0x8558990)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_DICTIONARY2JSON_OFFSET UNITYSDK_OFFSET(0x8558A50)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8558A20)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_OFFSET UNITYSDK_OFFSET(0x8558370)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYHTTPDNSPLUS_OFFSET UNITYSDK_OFFSET(0x8558650)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYTHTTPDNS_OFFSET UNITYSDK_OFFSET(0x85582F0)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_INITENV_OFFSET UNITYSDK_OFFSET(0x8558550)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_ISHTTPDNSPLUSCONFIGVALID_OFFSET UNITYSDK_OFFSET(0x8558C60)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8558D00)
#define MIHOYO_SDK_HOYOSDKNETWORKINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x8558A10)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int HoYoSDKNetworkInterface_TypeDefinitionIndex = 47141;

	class HoYoSDKNetworkInterface : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::HoYoSDKNetworkInterface** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::HoYoSDKNetworkInterface**)Il2CppClass::FromTypeDefinitionIndex(HoYoSDKNetworkInterface_TypeDefinitionIndex)->GetStaticField(0x5DD0, 2);
		}
		// static const ::System::Int32 TIMEOUT_ERROR_CODE = 0x1C; // 0x0
		// static const ::System::String* INTERNAL_ENV; // 0x0
		::System::Boolean m_bIsInit; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE__CTOR_OFFSET))(this);
		}

		::System::Void HttpRequestBytHttpDns(::System::String* FDC610AA8101BB77, ::System::String* A7C0A102D44C2048, ::Il2CppArray<::System::Byte>* B3F9F529404983EB, ::System::Int32 BBBA63F186F65DE8, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* AA08497BE03ADA0F, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E81F6A1BC9E20306, ::System::Boolean EE0DF603A7E48AA6, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A666E1CB6F82723F, ::System::Int32 F9DE860125058905, ::System::Int32 FB0324F6D51F4A16)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYTHTTPDNS_OFFSET))(this, FDC610AA8101BB77, A7C0A102D44C2048, B3F9F529404983EB, BBBA63F186F65DE8, E866908558A314AE, AA08497BE03ADA0F, E81F6A1BC9E20306, EE0DF603A7E48AA6, A666E1CB6F82723F, F9DE860125058905, FB0324F6D51F4A16);
		}

		::System::Void HttpDnsHttpRequestWithCustomHandler(::System::String* FDC610AA8101BB77, ::System::String* A7C0A102D44C2048, ::Il2CppArray<::System::Byte>* B3F9F529404983EB, ::System::Int32 BBBA63F186F65DE8, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* AA08497BE03ADA0F, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E81F6A1BC9E20306, ::System::Boolean EE0DF603A7E48AA6, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A666E1CB6F82723F, ::System::Int32 F9DE860125058905, ::System::Int32 FB0324F6D51F4A16, ::System::String* A64556F160A56ACD, ::MiHoYo::SDK::HoYoSDKNetworkInterface_CustomHttpRequestHandler* ECC94AC712F2D423, ::System::Boolean B1E77B5A9FC7F545)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkInterface_CustomHttpRequestHandler*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPDNSHTTPREQUESTWITHCUSTOMHANDLER_OFFSET))(this, FDC610AA8101BB77, A7C0A102D44C2048, B3F9F529404983EB, BBBA63F186F65DE8, E866908558A314AE, AA08497BE03ADA0F, E81F6A1BC9E20306, EE0DF603A7E48AA6, A666E1CB6F82723F, F9DE860125058905, FB0324F6D51F4A16, A64556F160A56ACD, ECC94AC712F2D423, B1E77B5A9FC7F545);
		}

		::System::Void HttpRequestByHttpDnsPlus(::System::String* FDC610AA8101BB77, ::System::String* A7C0A102D44C2048, ::Il2CppArray<::System::Byte>* B3F9F529404983EB, ::System::Int32 BBBA63F186F65DE8, ::System::Action_1<::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E81F6A1BC9E20306, ::System::Boolean EE0DF603A7E48AA6, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A666E1CB6F82723F, ::System::Int32 F9DE860125058905, ::System::Int32 FB0324F6D51F4A16)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_HTTPREQUESTBYHTTPDNSPLUS_OFFSET))(this, FDC610AA8101BB77, A7C0A102D44C2048, B3F9F529404983EB, BBBA63F186F65DE8, E866908558A314AE, B374C908D10A858A, E81F6A1BC9E20306, EE0DF603A7E48AA6, A666E1CB6F82723F, F9DE860125058905, FB0324F6D51F4A16);
		}

		::System::Void InitEnv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_INITENV_OFFSET))(this);
		}

		static ::MiHoYo::SDK::HoYoSDKNetworkInterface* get_Instance()
		{
			return ((::MiHoYo::SDK::HoYoSDKNetworkInterface*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_GET_INSTANCE_OFFSET))();
		}

		::System::String* Dictionary2Json(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B6152489E171D99F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_DICTIONARY2JSON_OFFSET))(this, B6152489E171D99F);
		}

		::System::Boolean CheckHttpDnsPlusEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_CHECKHTTPDNSPLUSENABLE_OFFSET))(this);
		}

		::System::Boolean IsHttpDnsPlusConfigValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_ISHTTPDNSPLUSCONFIGVALID_OFFSET))(this);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::HoYoSDKNetworkInterface* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::HoYoSDKNetworkInterface*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKNETWORKINTERFACE_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}
	};
}
