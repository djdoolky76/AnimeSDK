#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/HoYoSDKHttpDnsService_LogLevel.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class HoYoSDKHttpDnsService_HttpResult; }
namespace MiHoYo::SDK { class HoYoSDKNetworkNative_HttpResponse; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CHECKUSEEXPIREDCACHE_OFFSET UNITYSDK_OFFSET(0x853DF10)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_DOHTTPGET_OFFSET UNITYSDK_OFFSET(0x853DA90)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_FINDINCACHE_OFFSET UNITYSDK_OFFSET(0x853E640)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPMILLISEC_OFFSET UNITYSDK_OFFSET(0x853EEF0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPSEC_OFFSET UNITYSDK_OFFSET(0x853D8C0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8540760)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_ISNEEDREFRESHDNS_OFFSET UNITYSDK_OFFSET(0x853E120)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PACKDNSURL_OFFSET UNITYSDK_OFFSET(0x85401F0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_1_OFFSET UNITYSDK_OFFSET(0x853FB00)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET UNITYSDK_OFFSET(0x853CF60)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_1_OFFSET UNITYSDK_OFFSET(0x853F890)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET UNITYSDK_OFFSET(0x853F6F0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SETCACHEEXPIREDTIME_OFFSET UNITYSDK_OFFSET(0x853E630)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x853DA80)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTEASY_OFFSET UNITYSDK_OFFSET(0x853DFA0)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTHTTPDNSFAILED_OFFSET UNITYSDK_OFFSET(0x853F230)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORT_OFFSET UNITYSDK_OFFSET(0x853F080)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_UPDATEHTTDNSIP_OFFSET UNITYSDK_OFFSET(0x853E110)
#define MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE__CTOR_OFFSET UNITYSDK_OFFSET(0x853F1E0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int HoYoSDKHttpDnsService_TypeDefinitionIndex = 47071;

	class HoYoSDKHttpDnsService : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::HoYoSDKHttpDnsService** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::HoYoSDKHttpDnsService**)Il2CppClass::FromTypeDefinitionIndex(HoYoSDKHttpDnsService_TypeDefinitionIndex)->GetStaticField(0x5AD8, 2);
		}
		// static const ::System::String* DNS_ACCOUNT_ID; // 0x0
		// static const ::System::String* DNS_IP; // 0x0
		// static const ::System::String* DNS_SECRET_KEY; // 0x0
		// static const ::System::String* DNS_HOST_SPLITTER; // 0x0
		// static const ::System::String* DNS_SIGN_SPLITTER; // 0x0
		// static const ::System::Int32 SIGN_MAX_INTERVAL = 0x258; // 0x0
		// static const ::System::Single DNS_TIMEOUT; // 0x0
		// static const ::System::String* DNS_RESOLVE_PERSISTENT_KEY; // 0x0
		::System::String* m_strCustomDnsUrl; // 0x10
		::System::String* m_strDnsBatchUrl; // 0x18
		::System::Int64 m_nCacheExpiredInterval; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE__CTOR_OFFSET))(this);
		}

		::System::Void PersistentRefreshedDns(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* BFD2216ED7ED3DB9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_OFFSET))(this, BFD2216ED7ED3DB9);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::HoYoSDKHttpDnsService* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::HoYoSDKHttpDnsService*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::MiHoYo::SDK::HoYoSDKHttpDnsService_HttpResult* DoHttpGet(::System::String* A7C0A102D44C2048, ::System::Single F872E683D19DC887)
		{
			return ((::MiHoYo::SDK::HoYoSDKHttpDnsService_HttpResult*(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_DOHTTPGET_OFFSET))(this, A7C0A102D44C2048, F872E683D19DC887);
		}

		::System::Void CheckUseExpiredCache(::System::String* E25A97F6D980DDFB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* B2A439294488F72F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_CHECKUSEEXPIREDCACHE_OFFSET))(this, E25A97F6D980DDFB, B2A439294488F72F);
		}

		::System::Void UpdateHttDnsIp(::System::String* B50586585E62EDDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_UPDATEHTTDNSIP_OFFSET))(this, B50586585E62EDDE);
		}

		::System::Boolean IsNeedRefreshDns(::System::String* E25A97F6D980DDFB, ::System::String*& FADAF162315BAD47)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_ISNEEDREFRESHDNS_OFFSET))(this, E25A97F6D980DDFB, FADAF162315BAD47);
		}

		::System::Void SetCacheExpiredTime(::System::Int32 EA5BEE1D3DAF2682)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_SETCACHEEXPIREDTIME_OFFSET))(this, EA5BEE1D3DAF2682);
		}

		::System::Collections::Generic::List_1<::System::String*>* FindInCache(::System::Collections::Generic::List_1<::System::String*>* EB781A54E68F45EF, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*& F258D1D10CC74DED, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*& B2A439294488F72F)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_FINDINCACHE_OFFSET))(this, EB781A54E68F45EF, F258D1D10CC74DED, B2A439294488F72F);
		}

		::System::Int64 GetNowTimestampMilliSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPMILLISEC_OFFSET))(this);
		}

		::System::Void TechnicalReportEasy(::System::String* B18D0FEF17CECB0C, ::System::String* BF99240790C4EBDB, ::MiHoYo::SDK::HoYoSDKHttpDnsService_LogLevel B9EBA42788D4C95D, ::System::Int32 B9E790DB418B0053)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService_LogLevel, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTEASY_OFFSET))(this, B18D0FEF17CECB0C, BF99240790C4EBDB, B9EBA42788D4C95D, B9E790DB418B0053);
		}

		::System::Void TechnicalReportHttpDnsFailed(::System::String* BF99240790C4EBDB, ::MiHoYo::SDK::HoYoSDKNetworkNative_HttpResponse* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::HoYoSDKNetworkNative_HttpResponse*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORTHTTPDNSFAILED_OFFSET))(this, BF99240790C4EBDB, EA4F97DD668BF1E6);
		}

		::System::Void RequestHostAddr(::System::String* E25A97F6D980DDFB, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_OFFSET))(this, E25A97F6D980DDFB, B3D271288425E9AB);
		}

		::System::Void PersistentRefreshedDns_1(::System::String* E25A97F6D980DDFB, ::System::String* FADAF162315BAD47)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PERSISTENTREFRESHEDDNS_1_OFFSET))(this, E25A97F6D980DDFB, FADAF162315BAD47);
		}

		::System::Void RequestHostAddr_1(::System::Collections::Generic::List_1<::System::String*>* EB781A54E68F45EF, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>* BD7EA1C5E6846217)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Action_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_REQUESTHOSTADDR_1_OFFSET))(this, EB781A54E68F45EF, BD7EA1C5E6846217);
		}

		::System::Int64 GetNowTimestampSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GETNOWTIMESTAMPSEC_OFFSET))(this);
		}

		::System::Void TechnicalReport(::System::String* B18D0FEF17CECB0C, ::System::String* F66E69DD8E9B5902, ::MiHoYo::SDK::HoYoSDKHttpDnsService_LogLevel B9EBA42788D4C95D, ::System::Int32 B9E790DB418B0053)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::MiHoYo::SDK::HoYoSDKHttpDnsService_LogLevel, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_TECHNICALREPORT_OFFSET))(this, B18D0FEF17CECB0C, F66E69DD8E9B5902, B9EBA42788D4C95D, B9E790DB418B0053);
		}

		static ::MiHoYo::SDK::HoYoSDKHttpDnsService* get_Instance()
		{
			return ((::MiHoYo::SDK::HoYoSDKHttpDnsService*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_GET_INSTANCE_OFFSET))();
		}

		::System::String* PackDnsUrl(::System::Collections::Generic::List_1<::System::String*>* EB781A54E68F45EF)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_HOYOSDKHTTPDNSSERVICE_PACKDNSURL_OFFSET))(this, EB781A54E68F45EF);
		}
	};
}
