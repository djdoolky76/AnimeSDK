#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannel.h"
#include "unitysdk/MiHoYo/SDK/KibanaLogLevel.h"
#include "unitysdk/MiHoYo/SDK/SubChannelType.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelCheckoutParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelCheckoutResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelConsumeResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelEntitlementsParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelEntitlementsResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsParams; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }
namespace MiHoYo::SDK::PC::OS { class PayManagerGooglePlay; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CACHEPRODUCT_OFFSET UNITYSDK_OFFSET(0x13E212D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHANGESUBCHANNELTOOFFICAL_OFFSET UNITYSDK_OFFSET(0x13E21140)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x13E1EF60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKOUT_OFFSET UNITYSDK_OFFSET(0x13E213D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CONSUME_OFFSET UNITYSDK_OFFSET(0x13E20D70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCACHEDPRODUCT_OFFSET UNITYSDK_OFFSET(0x13E20AD0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x13E20A50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETDEFAULTBODY_OFFSET UNITYSDK_OFFSET(0x13E1F750)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x13E1EF80)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_INIT_OFFSET UNITYSDK_OFFSET(0x13E20DA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ISPRICECACHED_OFFSET UNITYSDK_OFFSET(0x13E20940)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOGIN_OFFSET UNITYSDK_OFFSET(0x13E211D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOG_OFFSET UNITYSDK_OFFSET(0x13E20D50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x13E1F850)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PAY_OFFSET UNITYSDK_OFFSET(0x13E1EF40)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PRODUCTS_OFFSET UNITYSDK_OFFSET(0x13E20910)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPRODUCTS_OFFSET UNITYSDK_OFFSET(0x13E20760)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPURCHASES_OFFSET UNITYSDK_OFFSET(0x13E21220)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_RESPONDPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x13E1FAA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_TRYGETPRODUCT_OFFSET UNITYSDK_OFFSET(0x13E20C70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x13E20D60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x13E21250)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY__CTOR_OFFSET UNITYSDK_OFFSET(0x13E20A60)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelGooglePlay_TypeDefinitionIndex = 43898;

	class HoYoChannelGooglePlay : public ::MiHoYo::SDK::PC::OS::HoYoChannel
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>** StaticGet__productDataMapCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelGooglePlay_TypeDefinitionIndex)->GetStaticField(0x23C58, 2);
		}
		::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* _payManager; // 0x10
		::System::Boolean _isChannelDllAvailable; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY__CCTOR_OFFSET))();
		}

		::System::Void Pay(::System::String* E9562B4A250F596E, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PAY_OFFSET))(this, E9562B4A250F596E, B3D271288425E9AB);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::System::Void GetProductList(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETPRODUCTLIST_OFFSET))(this, A75578962033A1D2, B3D271288425E9AB);
		}

		::System::Void Products(::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_PRODUCTS_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		static ::System::Boolean IsPriceCached(::System::String* AC2A228FEB1960DA)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ISPRICECACHED_OFFSET))(AC2A228FEB1960DA);
		}

		::MiHoYo::SDK::SubChannelType GetChannel()
		{
			return ((::MiHoYo::SDK::SubChannelType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCHANNEL_OFFSET))(this);
		}

		::MiHoYo::SDK::PC::OS::ProductData* GetCachedProduct(::System::String* AC2A228FEB1960DA)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETCACHEDPRODUCT_OFFSET))(this, AC2A228FEB1960DA);
		}

		::System::Void RespondProductList(::MiHoYo::SDK::JSONArray* FDA691C74BB71FDE, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::JSONArray*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_RESPONDPRODUCTLIST_OFFSET))(this, FDA691C74BB71FDE, B3D271288425E9AB);
		}

		::System::Boolean TryGetProduct(::System::String* AC2A228FEB1960DA, ::MiHoYo::SDK::PC::OS::ProductData*& F5530B6314CAC6AD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_TRYGETPRODUCT_OFFSET))(this, AC2A228FEB1960DA, F5530B6314CAC6AD);
		}

		::System::Void QueryProducts(::Il2CppArray<::System::String*>* B780A48DB66DEE5D, ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*, ::System::Action_3<::System::Int32, ::System::String*, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPRODUCTS_OFFSET))(this, B780A48DB66DEE5D, B3D271288425E9AB);
		}

		::System::Void Log(::MiHoYo::SDK::KibanaLogLevel B87F71C1D8C0A03E, ::System::String* A4976DFCF4542F84, ::System::String* F07B6055D5A1CF3E, ::System::Int32 A315CCB7B9A70099)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::KibanaLogLevel, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOG_OFFSET))(this, B87F71C1D8C0A03E, A4976DFCF4542F84, F07B6055D5A1CF3E, A315CCB7B9A70099);
		}

		::System::Boolean UseHoYoChannel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_USEHOYOCHANNEL_OFFSET))(this);
		}

		static ::MiHoYo::SDK::JSONObject* GetDefaultBody()
		{
			return ((::MiHoYo::SDK::JSONObject*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_GETDEFAULTBODY_OFFSET))();
		}

		::System::Void Consume(::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelConsumeParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelConsumeResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CONSUME_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		::System::Boolean Init()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_INIT_OFFSET))(this);
		}

		::System::Void ChangeSubChannelToOffical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHANGESUBCHANNELTOOFFICAL_OFFSET))(this);
		}

		::System::Void Login(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_LOGIN_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void QueryPurchases(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_QUERYPURCHASES_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB);
		}

		::System::Void OnGetProductListError(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_ONGETPRODUCTLISTERROR_OFFSET))(this, B3D271288425E9AB, F07B6055D5A1CF3E);
		}

		::System::Void CacheProduct(::MiHoYo::SDK::PC::OS::ProductData* F5530B6314CAC6AD)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CACHEPRODUCT_OFFSET))(this, F5530B6314CAC6AD);
		}

		::System::Void Checkout(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams* BDB1B0C2BB1F3569, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutParams*, ::System::Action_1<::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELGOOGLEPLAY_CHECKOUT_OFFSET))(this, BDB1B0C2BB1F3569, B3D271288425E9AB);
		}
	};
}
