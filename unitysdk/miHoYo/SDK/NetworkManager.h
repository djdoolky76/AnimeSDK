#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_NETWORKMANAGER_GETHEADERS_OFFSET UNITYSDK_OFFSET(0x13DA9F80)
#define MIHOYO_SDK_NETWORKMANAGER_GETQUERYURL_OFFSET UNITYSDK_OFFSET(0x13DA8240)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEXAPPENDQUERIES_OFFSET UNITYSDK_OFFSET(0x13DA7340)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_1_OFFSET UNITYSDK_OFFSET(0x13DA8AC0)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_2_OFFSET UNITYSDK_OFFSET(0x13DA9520)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_OFFSET UNITYSDK_OFFSET(0x13DA80C0)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_1_OFFSET UNITYSDK_OFFSET(0x13DA7EB0)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_2_OFFSET UNITYSDK_OFFSET(0x13D8D090)
#define MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_OFFSET UNITYSDK_OFFSET(0x13D6D280)
#define MIHOYO_SDK_NETWORKMANAGER_GETRPCSDKVERSION_OFFSET UNITYSDK_OFFSET(0x13DA6C30)
#define MIHOYO_SDK_NETWORKMANAGER_GET_1_OFFSET UNITYSDK_OFFSET(0x13DA6CD0)
#define MIHOYO_SDK_NETWORKMANAGER_GET_2_OFFSET UNITYSDK_OFFSET(0x13DA7BE0)
#define MIHOYO_SDK_NETWORKMANAGER_GET_3_OFFSET UNITYSDK_OFFSET(0x13DA8870)
#define MIHOYO_SDK_NETWORKMANAGER_GET_4_OFFSET UNITYSDK_OFFSET(0x13DA8A10)
#define MIHOYO_SDK_NETWORKMANAGER_GET_5_OFFSET UNITYSDK_OFFSET(0x13DA9680)
#define MIHOYO_SDK_NETWORKMANAGER_GET_6_OFFSET UNITYSDK_OFFSET(0x13DA9A10)
#define MIHOYO_SDK_NETWORKMANAGER_GET_7_OFFSET UNITYSDK_OFFSET(0x13DA9D60)
#define MIHOYO_SDK_NETWORKMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x13DA6090)
#define MIHOYO_SDK_NETWORKMANAGER_ONCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x13DA9E30)
#define MIHOYO_SDK_NETWORKMANAGER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x13DA5D90)
#define MIHOYO_SDK_NETWORKMANAGER_ONGETCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x13DA8E60)
#define MIHOYO_SDK_NETWORKMANAGER_ONGETCALLBACK_OFFSET UNITYSDK_OFFSET(0x13DA6D80)
#define MIHOYO_SDK_NETWORKMANAGER_ONGETTIMEOUTEX_OFFSET UNITYSDK_OFFSET(0x13DA5DB0)
#define MIHOYO_SDK_NETWORKMANAGER_ONGETTIMEOUT_OFFSET UNITYSDK_OFFSET(0x13DAA090)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_1_OFFSET UNITYSDK_OFFSET(0x13DA8C40)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_2_OFFSET UNITYSDK_OFFSET(0x13DA97C0)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_OFFSET UNITYSDK_OFFSET(0x13DA6160)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_1_OFFSET UNITYSDK_OFFSET(0x13D8CF10)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_2_OFFSET UNITYSDK_OFFSET(0x13D6C830)
#define MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0x13D6E690)
#define MIHOYO_SDK_NETWORKMANAGER_POST_10_OFFSET UNITYSDK_OFFSET(0x13DA9F00)
#define MIHOYO_SDK_NETWORKMANAGER_POST_11_OFFSET UNITYSDK_OFFSET(0x13DA9F90)
#define MIHOYO_SDK_NETWORKMANAGER_POST_1_OFFSET UNITYSDK_OFFSET(0x13DA5C00)
#define MIHOYO_SDK_NETWORKMANAGER_POST_2_OFFSET UNITYSDK_OFFSET(0x13DA5E80)
#define MIHOYO_SDK_NETWORKMANAGER_POST_3_OFFSET UNITYSDK_OFFSET(0x13DA6000)
#define MIHOYO_SDK_NETWORKMANAGER_POST_4_OFFSET UNITYSDK_OFFSET(0x13DA7D20)
#define MIHOYO_SDK_NETWORKMANAGER_POST_5_OFFSET UNITYSDK_OFFSET(0x13DA8740)
#define MIHOYO_SDK_NETWORKMANAGER_POST_6_OFFSET UNITYSDK_OFFSET(0x13DA8940)
#define MIHOYO_SDK_NETWORKMANAGER_POST_7_OFFSET UNITYSDK_OFFSET(0x13DA8DA0)
#define MIHOYO_SDK_NETWORKMANAGER_POST_8_OFFSET UNITYSDK_OFFSET(0x13DA9BD0)
#define MIHOYO_SDK_NETWORKMANAGER_POST_9_OFFSET UNITYSDK_OFFSET(0x13DA9E50)
#define MIHOYO_SDK_NETWORKMANAGER_POST_OFFSET UNITYSDK_OFFSET(0x13DA5B70)
#define MIHOYO_SDK_NETWORKMANAGER_REFRESHCLIENTTYPE_OFFSET UNITYSDK_OFFSET(0x13DA5CC0)
#define MIHOYO_SDK_NETWORKMANAGER_REMOVELOGLEVELFLAG_OFFSET UNITYSDK_OFFSET(0x13DA9430)
#define MIHOYO_SDK_NETWORKMANAGER_SETAGEGATEENABLE_OFFSET UNITYSDK_OFFSET(0x13DAA010)
#define MIHOYO_SDK_NETWORKMANAGER_SETBRAGEGATEENABLE_OFFSET UNITYSDK_OFFSET(0x13DA9930)
#define MIHOYO_SDK_NETWORKMANAGER_SETDEVICEFP_OFFSET UNITYSDK_OFFSET(0x13DA5A80)
#define MIHOYO_SDK_NETWORKMANAGER_SETDEVICEOS_OFFSET UNITYSDK_OFFSET(0x13DA8010)
#define MIHOYO_SDK_NETWORKMANAGER_SETEUAGEGATEENABLE_OFFSET UNITYSDK_OFFSET(0x13DA5F80)
#define MIHOYO_SDK_NETWORKMANAGER_SETGAMEKEY_OFFSET UNITYSDK_OFFSET(0x13DA5F00)
#define MIHOYO_SDK_NETWORKMANAGER_SETLANGUAGE_OFFSET UNITYSDK_OFFSET(0x13DA7C70)
#define MIHOYO_SDK_NETWORKMANAGER_SETLIFECYCLEID_OFFSET UNITYSDK_OFFSET(0x13D9F040)
#define MIHOYO_SDK_NETWORKMANAGER_SETLOGLEVELFLAG_OFFSET UNITYSDK_OFFSET(0x13DA9AD0)
#define MIHOYO_SDK_NETWORKMANAGER_SETPASSPORTAPPID_OFFSET UNITYSDK_OFFSET(0x13DA9C50)
#define MIHOYO_SDK_NETWORKMANAGER_SETUIAUTOTEST_OFFSET UNITYSDK_OFFSET(0x13DA7DD0)
#define MIHOYO_SDK_NETWORKMANAGER_SHOWNETWORKERROR_OFFSET UNITYSDK_OFFSET(0x13D7D1A0)
#define MIHOYO_SDK_NETWORKMANAGER_UPDATEGLOBALHEADERS_OFFSET UNITYSDK_OFFSET(0x13DA62D0)
#define MIHOYO_SDK_NETWORKMANAGER_UPDATEGLOBALQUERIES_OFFSET UNITYSDK_OFFSET(0x13DA8810)
#define MIHOYO_SDK_NETWORKMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DA9710)
#define MIHOYO_SDK_NETWORKMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x13DA9790)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int NetworkManager_TypeDefinitionIndex = 43650;

	class NetworkManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::NetworkManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::NetworkManager**)Il2CppClass::FromTypeDefinitionIndex(NetworkManager_TypeDefinitionIndex)->GetStaticField(0x4C20, 2);
		}
		// static const ::System::String* BrAgeGateV2SdkVersion; // 0x0
		// static const ::System::Int32 TimeOutValue = -0x80000000; // 0x0
		// static const ::System::Int32 ExceptionValue = -0x7FFFFFFF; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* queries; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* headers; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void PostRequest(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void GetRequest(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void SetDeviceFP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETDEVICEFP_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Post(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, F08A4B5855D50CFE, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Collections::IEnumerator* Post_1(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_1_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void RefreshClientType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_REFRESHCLIENTTYPE_OFFSET))(this);
		}

		::System::Void OnCallback(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONCALLBACK_OFFSET))(this, B3D271288425E9AB, A936280392CF0003);
		}

		::MiHoYo::SDK::NetworkResponseModelEx* OnGetTimeOutEx()
		{
			return ((::MiHoYo::SDK::NetworkResponseModelEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONGETTIMEOUTEX_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Post_2(::System::String* FF8982BCFC418E89, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FAF7C63F6CB327B5, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_2_OFFSET))(this, FF8982BCFC418E89, FAF7C63F6CB327B5, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Void SetGameKey(::System::String* AEB04529AB7DE2B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETGAMEKEY_OFFSET))(this, AEB04529AB7DE2B4);
		}

		::System::Void SetEuAgeGateEnable(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETEUAGEGATEENABLE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Collections::IEnumerator* Post_3(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_3_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, F08A4B5855D50CFE, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Collections::IEnumerator* Get(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::String* A4ACADEAFFD18A02, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, A4ACADEAFFD18A02, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void PostRequestEx(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void UpdateGlobalHeaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_UPDATEGLOBALHEADERS_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Get_1(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_1_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::MiHoYo::SDK::NetworkResponseModel* OnGetCallback(::System::String* EE796DED5AB247FA)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONGETCALLBACK_OFFSET))(this, EE796DED5AB247FA);
		}

		::System::Void GetRequestExAppendQueries(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEXAPPENDQUERIES_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Get_2(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_2_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, B374C908D10A858A, B087E2996815EC76);
		}

		::System::Void SetLanguage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETLANGUAGE_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Post_4(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_4_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void SetUIAutoTest(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETUIAUTOTEST_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void GetRequest_1(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_1_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void SetDeviceOS()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETDEVICEOS_OFFSET))(this);
		}

		::System::Void GetRequestEx(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Post_5(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_5_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void UpdateGlobalQueries()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_UPDATEGLOBALQUERIES_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Get_3(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_3_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, A4ACADEAFFD18A02, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::String* GetQueryUrl(::System::String* F5A00129B31EBC0C, ::MiHoYo::SDK::JSONObject* F66101BFC9B9F3D9)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETQUERYURL_OFFSET))(this, F5A00129B31EBC0C, F66101BFC9B9F3D9);
		}

		::System::Void PostRequest_1(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_1_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Post_6(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_6_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Get_4(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_4_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void GetRequestEx_1(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_1_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		static ::System::Void ShowNetworkError(::System::Int32 A315CCB7B9A70099, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SHOWNETWORKERROR_OFFSET))(A315CCB7B9A70099, E4F2DCCA5EBA2BCF);
		}

		::System::Void PostRequestEx_1(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_1_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Post_7(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_7_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::MiHoYo::SDK::NetworkResponseModelEx* OnGetCallback_1(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A84527B535DA5F34, ::System::String* EE796DED5AB247FA)
		{
			return ((::MiHoYo::SDK::NetworkResponseModelEx*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONGETCALLBACK_1_OFFSET))(this, A84527B535DA5F34, EE796DED5AB247FA);
		}

		::System::Void RemoveLogLevelFlag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_REMOVELOGLEVELFLAG_OFFSET))(this);
		}

		::System::Void GetRequestEx_2(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUESTEX_2_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Get_5(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Boolean B087E2996815EC76)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_5_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, B374C908D10A858A, B087E2996815EC76);
		}

		::System::Void SetLifecycleId(::System::String* A77C9AD463049E19)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETLIFECYCLEID_OFFSET))(this, A77C9AD463049E19);
		}

		::System::Void PostRequestEx_2(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::String* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::String*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUESTEX_2_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void SetBrAgeGateEnable(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETBRAGEGATEENABLE_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void PostRequest_2(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POSTREQUEST_2_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Get_6(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_6_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, A4ACADEAFFD18A02, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void SetLogLevelFlag(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETLOGLEVELFLAG_OFFSET))(this, B87F71C1D8C0A03E);
		}

		static ::System::String* GetRpcSdkVersion()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETRPCSDKVERSION_OFFSET))();
		}

		::System::Void GetRequest_2(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETREQUEST_2_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, B3D271288425E9AB, A4ACADEAFFD18A02, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Post_8(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_8_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Void SetPassportAppId(::System::String* FCD1C5ABAACAE4A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETPASSPORTAPPID_OFFSET))(this, FCD1C5ABAACAE4A5);
		}

		::System::Collections::IEnumerator* Get_7(::System::String* FF8982BCFC418E89, ::MiHoYo::SDK::JSONObject* B8F6AA2B7F58BE14, ::System::String* A4ACADEAFFD18A02, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::JSONObject*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GET_7_OFFSET))(this, FF8982BCFC418E89, B8F6AA2B7F58BE14, A4ACADEAFFD18A02, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Void OnCallback_1(::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::MiHoYo::SDK::NetworkResponseModelEx* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::MiHoYo::SDK::NetworkResponseModelEx*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONCALLBACK_1_OFFSET))(this, B3D271288425E9AB, A936280392CF0003);
		}

		::System::Collections::IEnumerator* Post_9(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Single EEC77F02FD6C3D87, ::System::Int32 B7654068AC9698C6)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_9_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, EEC77F02FD6C3D87, B7654068AC9698C6);
		}

		::System::Collections::IEnumerator* Post_10(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_10_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GetHeaders()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_GETHEADERS_OFFSET))(this);
		}

		::System::Collections::IEnumerator* Post_11(::System::String* FF8982BCFC418E89, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FAF7C63F6CB327B5, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_POST_11_OFFSET))(this, FF8982BCFC418E89, FAF7C63F6CB327B5, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Void SetAgeGateEnable(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_SETAGEGATEENABLE_OFFSET))(this, B2496B24590517C5);
		}

		::MiHoYo::SDK::NetworkResponseModel* OnGetTimeOut()
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_NETWORKMANAGER_ONGETTIMEOUT_OFFSET))(this);
		}
	};
}
