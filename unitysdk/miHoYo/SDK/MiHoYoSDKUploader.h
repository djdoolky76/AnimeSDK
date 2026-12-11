#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/EnvType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class MiHoYoSDKUploader_GameConfig; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK::Uploader { class UploadCallbackAction; }
namespace MiHoYo::SDK::Uploader { class Uploader; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_MIHOYOSDKUPLOADER_COMBOSIGN_OFFSET UNITYSDK_OFFSET(0x840FCA0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSIGNAPPKEY_OFFSET UNITYSDK_OFFSET(0x840EBF0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSTSBYCOMBOTOKENURL_OFFSET UNITYSDK_OFFSET(0x840D940)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ENV_OFFSET UNITYSDK_OFFSET(0x840DA60)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x840D6B0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0x840D3A0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x840E1B0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETCALLBACK_OFFSET UNITYSDK_OFFSET(0x840F1B0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETTIMEOUT_OFFSET UNITYSDK_OFFSET(0x840DAA0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0x840CF70)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_POST_OFFSET UNITYSDK_OFFSET(0x840D1F0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SETCONFIG_OFFSET UNITYSDK_OFFSET(0x840F060)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_OFFSET UNITYSDK_OFFSET(0x840DAF0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_SHAREDHEADERS_OFFSET UNITYSDK_OFFSET(0x840F670)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADBUFFER_OFFSET UNITYSDK_OFFSET(0x840D290)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADFILE_OFFSET UNITYSDK_OFFSET(0x840E1D0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x84105A0)
#define MIHOYO_SDK_MIHOYOSDKUPLOADER__SETUPUPLOADER_B__13_0_OFFSET UNITYSDK_OFFSET(0x840E5A0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int MiHoYoSDKUploader_TypeDefinitionIndex = 46291;

	class MiHoYoSDKUploader : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::MiHoYo::SDK::MiHoYoSDKUploader** StaticGet__instance()
		{
			return (::MiHoYo::SDK::MiHoYoSDKUploader**)Il2CppClass::FromTypeDefinitionIndex(MiHoYoSDKUploader_TypeDefinitionIndex)->GetStaticField(0x4D78, 2);
		}
		// static const ::System::Int32 TimeOutValue = -0x80000000; // 0x0
		// static const ::System::Int32 ExceptionValue = -0x7FFFFFFF; // 0x0
		::MiHoYo::SDK::Uploader::Uploader* uploader; // 0x20
		::System::Boolean useAliyun; // 0x28
		::System::Byte _padding0[0x7];
		::MiHoYo::SDK::MiHoYoSDKUploader_GameConfig* m_gameConfig; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER__CTOR_OFFSET))(this);
		}

		::System::Void PostRequest(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_POSTREQUEST_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Int32 UploadBuffer(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADBUFFER_OFFSET))(this, BB05D173188559F3, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::MiHoYoSDKUploader* get_Instance()
		{
			return ((::MiHoYo::SDK::MiHoYoSDKUploader*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_INSTANCE_OFFSET))();
		}

		::System::String* GetSTSByComboTokenURL()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSTSBYCOMBOTOKENURL_OFFSET))(this);
		}

		::MiHoYo::SDK::NetworkResponseModel* OnGetTimeOut()
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETTIMEOUT_OFFSET))(this);
		}

		::System::Void SetupUploader()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_SETUPUPLOADER_OFFSET))(this);
		}

		::System::Void OnCallback(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONCALLBACK_OFFSET))(this, B3D271288425E9AB, A936280392CF0003);
		}

		::MiHoYo::SDK::EnvType get_env()
		{
			return ((::MiHoYo::SDK::EnvType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ENV_OFFSET))(this);
		}

		::System::Int32 UploadFile(::System::String* F3750C4E81B54C2E, ::MiHoYo::SDK::Uploader::UploadCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_UPLOADFILE_OFFSET))(this, F3750C4E81B54C2E, B3D271288425E9AB);
		}

		::System::Void _SetupUploader_b__13_0(::MiHoYo::SDK::NetworkResponseModel* A73E239376206370)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER__SETUPUPLOADER_B__13_0_OFFSET))(this, A73E239376206370);
		}

		::System::String* GetSignAppKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GETSIGNAPPKEY_OFFSET))(this);
		}

		::System::Void SetConfig(::MiHoYo::SDK::MiHoYoSDKUploader_GameConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::MiHoYoSDKUploader_GameConfig*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_SETCONFIG_OFFSET))(this, F060E33C3417F783);
		}

		::MiHoYo::SDK::NetworkResponseModel* OnGetCallback(::System::String* EE796DED5AB247FA)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_ONGETCALLBACK_OFFSET))(this, EE796DED5AB247FA);
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_GET_ISAVAILABLE_OFFSET))();
		}

		::System::Collections::IEnumerator* Post(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_POST_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* SharedHeaders()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_SHAREDHEADERS_OFFSET))(this);
		}

		::System::String* ComboSign(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* BDB1B0C2BB1F3569)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_MIHOYOSDKUPLOADER_COMBOSIGN_OFFSET))(this, BDB1B0C2BB1F3569);
		}
	};
}
