#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/PC/OS/HoYoChannel.h"
#include "unitysdk/MiHoYo/SDK/SubChannelType.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK::PC::OS { class EpicPayInfo; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelAuthStatusResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelEntitlementsResult; }
namespace MiHoYo::SDK::PC::OS { class HoYoChannelProductsResult; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_APPENDIFMISMATCH_OFFSET UNITYSDK_OFFSET(0x13F5A4F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CACHEPRODUCTS_OFFSET UNITYSDK_OFFSET(0x13F5C9A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHANGESUBCHANNELTOOFFICAL_OFFSET UNITYSDK_OFFSET(0x13F59D50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x13F5A8D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLAUNCHPARAMS_OFFSET UNITYSDK_OFFSET(0x13F59DE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLOCALPARAMS_OFFSET UNITYSDK_OFFSET(0x13F59CB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_EXECUTECHECKOUT_OFFSET UNITYSDK_OFFSET(0x13F5D160)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_FINDCACHEDPRODUCT_OFFSET UNITYSDK_OFFSET(0x13F5A990)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x13F5A980)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x13F5AE90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETUSERID_OFFSET UNITYSDK_OFFSET(0x13F5D4C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_OFFSET UNITYSDK_OFFSET(0x13F58F00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_LOGIN_OFFSET UNITYSDK_OFFSET(0x13F5A760)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x13F5CD30)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAUTHSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0x13F5A840)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTERROR_OFFSET UNITYSDK_OFFSET(0x13F5B3D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTSUCCESS_OFFSET UNITYSDK_OFFSET(0x13F5B5A0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYCANCEL_OFFSET UNITYSDK_OFFSET(0x13F5ACC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYFAIL_OFFSET UNITYSDK_OFFSET(0x13F5C670)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x13F5D2F0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_PAY_OFFSET UNITYSDK_OFFSET(0x13F5BEA0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x13F5CD40)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13F5D4E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CHECKENTITLEMENTS_B__23_0_OFFSET UNITYSDK_OFFSET(0x13F5CD50)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x13F5AC90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__INIT_B__9_0_OFFSET UNITYSDK_OFFSET(0x13F5C840)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int HoYoChannelEpic_TypeDefinitionIndex = 44518;

	class HoYoChannelEpic : public ::MiHoYo::SDK::PC::OS::HoYoChannel
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>** StaticGet__productDataMapCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelEpic_TypeDefinitionIndex)->GetStaticField(0x24350, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet__offerIdToEntitlementName()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HoYoChannelEpic_TypeDefinitionIndex)->GetStaticField(0x24358, 2);
		}
		::System::Action_1<::System::String*>* _actionPayCallback; // 0x10
		::System::String* _accountId; // 0x18
		::System::Boolean hasInit; // 0x20
		::System::Boolean _isPaying; // 0x21
		::System::Boolean _isChannelDllAvailable; // 0x22

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CCTOR_OFFSET))();
		}

		::System::Boolean Init()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_INIT_OFFSET))(this);
		}

		::System::Void Login(::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_LOGIN_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void OnAuthStatusChanged(::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthStatusResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAUTHSTATUSCHANGED_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Boolean CheckLaunchParams()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLAUNCHPARAMS_OFFSET))(this);
		}

		::System::Void CheckEntitlements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKENTITLEMENTS_OFFSET))(this);
		}

		::MiHoYo::SDK::SubChannelType GetChannel()
		{
			return ((::MiHoYo::SDK::SubChannelType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETCHANNEL_OFFSET))(this);
		}

		::MiHoYo::SDK::PC::OS::ProductData* FindCachedProduct(::System::String* AC2A228FEB1960DA)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_FINDCACHEDPRODUCT_OFFSET))(this, AC2A228FEB1960DA);
		}

		::System::Void OnPayCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYCANCEL_OFFSET))(this);
		}

		::System::Void GetProductList(::System::String* A75578962033A1D2, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETPRODUCTLIST_OFFSET))(this, A75578962033A1D2, B3D271288425E9AB);
		}

		::System::Void Pay(::System::String* E9562B4A250F596E, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_PAY_OFFSET))(this, E9562B4A250F596E, B3D271288425E9AB);
		}

		::System::Void ChangeSubChannelToOffical()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHANGESUBCHANNELTOOFFICAL_OFFSET))(this);
		}

		::System::Void _Init_b__9_0(::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult* FD0F6720FE39028A)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelProductsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__INIT_B__9_0_OFFSET))(this, FD0F6720FE39028A);
		}

		::System::Boolean CheckLocalParams()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CHECKLOCALPARAMS_OFFSET))(this);
		}

		::System::Void OnGetProductListSuccess(::System::Action_1<::System::String*>* B3D271288425E9AB, ::MiHoYo::SDK::JSONArray* FC9528E80138F916)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::MiHoYo::SDK::JSONArray*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTSUCCESS_OFFSET))(this, B3D271288425E9AB, FC9528E80138F916);
		}

		::System::Void OnApplicationQuit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONAPPLICATIONQUIT_OFFSET))(this);
		}

		::System::Boolean UseHoYoChannel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_USEHOYOCHANNEL_OFFSET))(this);
		}

		::System::Void OnGetProductListError(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONGETPRODUCTLISTERROR_OFFSET))(this, B3D271288425E9AB, F2A0B25023CCC4BD);
		}

		::System::Void _CheckEntitlements_b__23_0(::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::HoYoChannelEntitlementsResult*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC__CHECKENTITLEMENTS_B__23_0_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void OnPayFail(::System::String* F2A0B25023CCC4BD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYFAIL_OFFSET))(this, F2A0B25023CCC4BD);
		}

		::System::Void ExecuteCheckout(::MiHoYo::SDK::PC::OS::EpicPayInfo* FB92772C92E62459)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::PC::OS::EpicPayInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_EXECUTECHECKOUT_OFFSET))(this, FB92772C92E62459);
		}

		static ::System::Void AppendIfMismatch(::System::Collections::Generic::List_1<::System::String*>* FBB75AF586F1540A, ::System::String* AFE21B5EA2CE9E97, ::System::String* EE797CC048BAF1AE, ::System::String* B0A6C22BF8F82DB0)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_APPENDIFMISMATCH_OFFSET))(FBB75AF586F1540A, AFE21B5EA2CE9E97, EE797CC048BAF1AE, B0A6C22BF8F82DB0);
		}

		::System::Void OnPaySuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_ONPAYSUCCESS_OFFSET))(this);
		}

		::System::String* GetUserId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_GETUSERID_OFFSET))(this);
		}

		::System::Void CacheProducts(::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>* A61C32DFFA2E5E98)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_CACHEPRODUCTS_OFFSET))(this, A61C32DFFA2E5E98);
		}
	};
}
