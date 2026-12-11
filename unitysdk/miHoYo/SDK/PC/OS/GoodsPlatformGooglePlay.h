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

#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET UNITYSDK_OFFSET(0x13F08230)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x13F064A0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET UNITYSDK_OFFSET(0x13F058A0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET UNITYSDK_OFFSET(0x13F06A20)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET UNITYSDK_OFFSET(0x13F060B0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET UNITYSDK_OFFSET(0x13F07830)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET UNITYSDK_OFFSET(0x13F061E0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET UNITYSDK_OFFSET(0x13F070E0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET UNITYSDK_OFFSET(0x13F05BC0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x13F058E0)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET UNITYSDK_OFFSET(0x13F08250)
#define MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET UNITYSDK_OFFSET(0x13F05EE0)

namespace MiHoYo::SDK::PC::OS
{
	inline static constexpr unsigned int GoodsPlatformGooglePlay_TypeDefinitionIndex = 44297;

	class GoodsPlatformGooglePlay : public ::System::Object
	{
	public:
		// static const ::System::Int32 EC_INTERNAL_ERROR = 0x67; // 0x0
		// static const ::System::String* PAY_LIST_GOODS_REQUEST; // 0x0

		static ::MiHoYo::SDK::PC::OS::ProductData* FindGoogleProduct(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* F4F2A0A94373B3A7, ::System::String* F91819856C862CCF)
		{
			return ((::MiHoYo::SDK::PC::OS::ProductData*(*)(::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_FINDGOOGLEPRODUCT_OFFSET))(F4F2A0A94373B3A7, F91819856C862CCF);
		}

		static ::System::Void RetrieveGoodsList(::System::String* B16B01AD73B7A9C7, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOODSLIST_OFFSET))(B16B01AD73B7A9C7, B3D271288425E9AB);
		}

		static ::System::String* UnreasonableDiscountReason(::MiHoYo::SDK::PC::OS::ProductData* F5530B6314CAC6AD, ::MiHoYo::SDK::PC::OS::ProductData* F2FBB87C7B6E8821)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*, ::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_UNREASONABLEDISCOUNTREASON_OFFSET))(F5530B6314CAC6AD, F2FBB87C7B6E8821);
		}

		static ::System::Void RespondGoogle(::System::Action_1<::System::String*>* B3D271288425E9AB, ::System::Int32 B8B007D6F7F41854, ::System::String* F07B6055D5A1CF3E, ::MiHoYo::SDK::JSONObject* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::System::Action_1<::System::String*>*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONObject*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RESPONDGOOGLE_OFFSET))(B3D271288425E9AB, B8B007D6F7F41854, F07B6055D5A1CF3E, AB86B43DFE29D347);
		}

		static ::System::String* GooglePlayAmount(::MiHoYo::SDK::PC::OS::ProductData* F5530B6314CAC6AD)
		{
			return ((::System::String*(*)(::MiHoYo::SDK::PC::OS::ProductData*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GOOGLEPLAYAMOUNT_OFFSET))(F5530B6314CAC6AD);
		}

		static ::System::Void ReportGoogle(::System::Int32 EA4F97DD668BF1E6, ::System::Boolean F5ECC4BAEF71C1B7, ::System::Int32 A24737F408AC5048, ::System::Int64 B93FAD8DA7593642, ::System::Int64 AC56571F58F7290B)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Boolean, ::System::Int32, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTGOOGLE_OFFSET))(EA4F97DD668BF1E6, F5ECC4BAEF71C1B7, A24737F408AC5048, B93FAD8DA7593642, AC56571F58F7290B);
		}

		static ::System::Void ExchangeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* EBB80692772A467F, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::MiHoYo::SDK::PC::OS::GoodsPlatformGooglePlay_GoogleExchangeCallback*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_EXCHANGEGOOGLESTOREITEMINFO_OFFSET))(EBB80692772A467F, B3D271288425E9AB);
		}

		static ::MiHoYo::SDK::JSONArray* MergeGoogleStoreItemInfo(::MiHoYo::SDK::JSONArray* EBB80692772A467F, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* F4F2A0A94373B3A7)
		{
			return ((::MiHoYo::SDK::JSONArray*(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_MERGEGOOGLESTOREITEMINFO_OFFSET))(EBB80692772A467F, F4F2A0A94373B3A7);
		}

		static ::System::Int32 ErrorCodeMappingGoogle(::System::Int32 AA7CC40B3629EF7C)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_ERRORCODEMAPPINGGOOGLE_OFFSET))(AA7CC40B3629EF7C);
		}

		static ::System::Void RetrieveGoogleGoodsList(::System::Int32 A315CCB7B9A70099, ::System::String* E4F2DCCA5EBA2BCF, ::System::Boolean F45BE53178ECF19F, ::MiHoYo::SDK::JSONObject* E20EEB4488C71C30, ::System::Int64 AC56571F58F7290B, ::System::Action_1<::System::String*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Boolean, ::MiHoYo::SDK::JSONObject*, ::System::Int64, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_RETRIEVEGOOGLEGOODSLIST_OFFSET))(A315CCB7B9A70099, E4F2DCCA5EBA2BCF, F45BE53178ECF19F, E20EEB4488C71C30, AC56571F58F7290B, B3D271288425E9AB);
		}

		static ::System::Void ReportUnreasonableDiscount(::MiHoYo::SDK::JSONArray* EBB80692772A467F, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>* F4F2A0A94373B3A7)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::JSONArray*, ::System::Func_2<::System::String*, ::MiHoYo::SDK::PC::OS::ProductData*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_REPORTUNREASONABLEDISCOUNT_OFFSET))(EBB80692772A467F, F4F2A0A94373B3A7);
		}

		static ::Il2CppArray<::System::String*>* GetGoogleQueryIds(::MiHoYo::SDK::JSONArray* EBB80692772A467F)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::MiHoYo::SDK::JSONArray*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_PC_OS_GOODSPLATFORMGOOGLEPLAY_GETGOOGLEQUERYIDS_OFFSET))(EBB80692772A467F);
		}
	};
}
