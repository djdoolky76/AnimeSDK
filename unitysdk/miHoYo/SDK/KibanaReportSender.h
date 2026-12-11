#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOCACHE_OFFSET UNITYSDK_OFFSET(0x8447390)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOTEMPCACHE_OFFSET UNITYSDK_OFFSET(0x8446F90)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_OFFSET UNITYSDK_OFFSET(0x8447D30)
#define MIHOYO_SDK_KIBANAREPORTSENDER_HTTPREQUESTTIMER_OFFSET UNITYSDK_OFFSET(0x8447930)
#define MIHOYO_SDK_KIBANAREPORTSENDER_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8447790)
#define MIHOYO_SDK_KIBANAREPORTSENDER_LOOP_OFFSET UNITYSDK_OFFSET(0x8447BC0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_PERFORMPOSTTASK_OFFSET UNITYSDK_OFFSET(0x8447B30)
#define MIHOYO_SDK_KIBANAREPORTSENDER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0x8447980)
#define MIHOYO_SDK_KIBANAREPORTSENDER_SENDTOKIBANA_OFFSET UNITYSDK_OFFSET(0x8448680)
#define MIHOYO_SDK_KIBANAREPORTSENDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84477F0)
#define MIHOYO_SDK_KIBANAREPORTSENDER__ENCODEREPORTANDSEND_B__17_0_OFFSET UNITYSDK_OFFSET(0x8448080)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int KibanaReportSender_TypeDefinitionIndex = 46417;

	class KibanaReportSender : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::KibanaReportSender** StaticGet__instance()
		{
			return (::MiHoYo::SDK::KibanaReportSender**)Il2CppClass::FromTypeDefinitionIndex(KibanaReportSender_TypeDefinitionIndex)->GetStaticField(0x4D40, 2);
		}
		// static const ::System::Int32 DEFAULT_MAX_COUNT = 0xA; // 0x0
		// static const ::System::String* TELEMETRY_VERSION; // 0x0
		// static const ::System::String* SDK_VERSION; // 0x0
		// static const ::System::String* AREA; // 0x0
		// static const ::System::String* LIFECYCLE_ID; // 0x0
		// static const ::System::Int32 TIME_INTERVAL = 0x6; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* _reportCacheTemp; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>* _reportCache; // 0x18
		::System::Boolean _isSending; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER__CTOR_OFFSET))(this);
		}

		::System::Void AddToTempCache(::System::String* F5A00129B31EBC0C, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOTEMPCACHE_OFFSET))(this, F5A00129B31EBC0C, EE7BAD7D08F5004D);
		}

		::System::Void AddToCache(::System::String* F5A00129B31EBC0C, ::System::String* EE7BAD7D08F5004D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOCACHE_OFFSET))(this, F5A00129B31EBC0C, EE7BAD7D08F5004D);
		}

		static ::MiHoYo::SDK::KibanaReportSender* Instance()
		{
			return ((::MiHoYo::SDK::KibanaReportSender*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_INSTANCE_OFFSET))();
		}

		::System::Void PostRequest(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_POSTREQUEST_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB);
		}

		::System::Void Loop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_LOOP_OFFSET))(this);
		}

		::System::Collections::IEnumerator* PerformPostTask(::System::String* FF8982BCFC418E89, ::System::String* A32AC50E6D3866E8, ::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* A4ACADEAFFD18A02, ::System::Single EEC77F02FD6C3D87)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::String*>*, ::System::Action*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_PERFORMPOSTTASK_OFFSET))(this, FF8982BCFC418E89, A32AC50E6D3866E8, B3D271288425E9AB, B374C908D10A858A, A4ACADEAFFD18A02, EEC77F02FD6C3D87);
		}

		::System::Void _EncodeReportAndSend_b__17_0(::MiHoYo::SDK::NetworkResponseModel* BE07DDE78696B027)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER__ENCODEREPORTANDSEND_B__17_0_OFFSET))(this, BE07DDE78696B027);
		}

		::System::Void SendToKibana(::System::String* F5A00129B31EBC0C, ::System::String* B834D275961602B4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_SENDTOKIBANA_OFFSET))(this, F5A00129B31EBC0C, B834D275961602B4);
		}

		::System::Void EncodeReportAndSend(::System::String* F757BE03BB04454F, ::System::Collections::Generic::List_1<::System::String*>* A86CB873CBD0527B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_OFFSET))(this, F757BE03BB04454F, A86CB873CBD0527B);
		}

		::System::Collections::IEnumerator* HTTPRequestTimer()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_KIBANAREPORTSENDER_HTTPREQUESTTIMER_OFFSET))(this);
		}
	};
}
