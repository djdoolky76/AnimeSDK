#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONArray; }
namespace MiHoYo::SDK { class JSONObject; }
namespace MiHoYo::SDK::PC::OS { class GoodsPlatformGooglePlay_GoogleExchangeCallback; }
namespace MiHoYo::SDK::PC::OS { class ProductData; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET UNITYSDK_OFFSET(0x1F2F6320)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1F2F66D0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET UNITYSDK_OFFSET(0x1F2F8300)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET UNITYSDK_OFFSET(0x1F2F6B20)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET UNITYSDK_OFFSET(0x1F2F8370)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x1F2F7700)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET UNITYSDK_OFFSET(0x1F2F6350)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET UNITYSDK_OFFSET(0x1F2F70A0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET UNITYSDK_OFFSET(0x1F2F5D70)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1F2F59C0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x1F2F61A0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET UNITYSDK_OFFSET(0x1F2F8500)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay_TypeDefinitionIndex = 20581;

	class GoodsPlatformGooglePlay : public ::System::Object
	{
	public:
		// static const ::System::Int32 EC_INTERNAL_ERROR = 0x67; // 0x0
		// static const ::System::String* PAY_LIST_GOODS_REQUEST; // 0x0

		static ::System::Void RetrieveGoodsList(::System::String* args, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET))(args, callback);
		}

		static ::System::Void RetrieveGoogleGoodsList(::System::Int32 code, ::System::String* message, ::System::Boolean hasGoodsList, ::MiHoYo::SDK::JSONObject* normalizedData, ::System::Int64 listGoodsTime, ::System::Action_1<::System::String*>* callback)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::JSONObject*, ::System::Int64, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET))(code, message, hasGoodsList, normalizedData, listGoodsTime, callback);
		}

		static ::System::Void RespondGoogle(::System::Action_1<::System::String*>* callback, ::System::Int32 ret, ::System::String* msg, ::MiHoYo::SDK::JSONObject* data)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET))(callback, ret, msg, data);
		}

		static ::System::Void ReportGoogle(::System::Int32 result, ::System::Boolean fromCache, ::System::Int32 errorCode, ::System::Int64 thirdPartyDuration, ::System::Int64 listGoodsTime)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET))(result, fromCache, errorCode, thirdPartyDuration, listGoodsTime);
		}

		static ::System::Int32 ErrorCodeMappingGoogle(::System::Int32 ec)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET))(ec);
		}

		static ::System::Void ExchangeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* goods, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback* callback)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET))(goods, callback);
		}

		static ::MiHoYo::SDK::JSONArray* MergeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* goods, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* lookup)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET))(goods, lookup);
		}

		static ::System::String* GooglePlayAmount(::MiHoYo::SDK::PC::OS::ProductData* product)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET))(product);
		}

		static ::MiHoYo::SDK::PC::OS::ProductData* FindGoogleProduct(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* lookup, ::System::String* id)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET))(lookup, id);
		}

		static ::Il2CppArray<::System::String*>* GetGoogleQueryIds(::MiHoYo::SDK::JSONArray* goods)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::MiHoYo::SDK::JSONArray*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET))(goods);
		}

		static ::System::Void ReportUnreasonableDiscount(::MiHoYo::SDK::JSONArray* goods, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* lookup)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET))(goods, lookup);
		}

		static ::System::String* UnreasonableDiscountReason(::MiHoYo::SDK::PC::OS::ProductData* product, ::MiHoYo::SDK::PC::OS::ProductData* noDiscountProduct)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*, ::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET))(product, noDiscountProduct);
		}
	};
}
