#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class CurioShopGoodsData; }
namespace Proto { class DailyRewardNotify; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace miHoYo::HYG { class GoodsItemData; }
namespace miHoYo::HYG { class OpOrderDeliveryReward; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CLEARDAILYREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0x89BCC60)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPBUYSIMPLE_OFFSET UNITYSDK_OFFSET(0x89BD6F0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPBUY_OFFSET UNITYSDK_OFFSET(0x89BD0A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPGETDATASIMPLE_OFFSET UNITYSDK_OFFSET(0x89BCA40)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPGETDATA_OFFSET UNITYSDK_OFFSET(0x89BD880)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPTAKEFIRSTRECHARGEGIFT_OFFSET UNITYSDK_OFFSET(0x89BE5A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETCURIOSHOPGOODS_OFFSET UNITYSDK_OFFSET(0x89BDF80)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETDAILYREWARDNOTIFYVERSION_OFFSET UNITYSDK_OFFSET(0x89BC8E0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETDAILYREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0x89BD9F0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETGOODS_OFFSET UNITYSDK_OFFSET(0x89BDE10)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETVIPCARDVALIDUNTIL_OFFSET UNITYSDK_OFFSET(0x89BD380)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_CANTAKEFIRSTRECHARGEGIFT_OFFSET UNITYSDK_OFFSET(0x89BE2B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_CURIOSHOPGOODSDICT_OFFSET UNITYSDK_OFFSET(0x89BDD60)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_GOODSDICT_OFFSET UNITYSDK_OFFSET(0x89BCBB0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_GOODSLISTQUERIED_OFFSET UNITYSDK_OFFSET(0x89BDB50)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISFIRSTRECHARGED_OFFSET UNITYSDK_OFFSET(0x89BE9E0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET UNITYSDK_OFFSET(0x89BE370)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISPAYING_OFFSET UNITYSDK_OFFSET(0x89BD4E0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_PAY_RET_DELIVERY_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x89BE420)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_HASDAILYREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0x89BD590)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_HASPENDINGDELIVERYREWARD_OFFSET UNITYSDK_OFFSET(0x89BE710)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0x89BD230)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_PAYGOODS_OFFSET UNITYSDK_OFFSET(0x89BE100)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_POPPENDINGDELIVERYREWARD_OFFSET UNITYSDK_OFFSET(0x89BDC00)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYBPGOODS_OFFSET UNITYSDK_OFFSET(0x89BCDC0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYCONSUMABLEGOODS_OFFSET UNITYSDK_OFFSET(0x89BE870)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYGOODSLIST_OFFSET UNITYSDK_OFFSET(0x89BEC00)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYHOTSALEGOODS_OFFSET UNITYSDK_OFFSET(0x89BC770)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYPERMANENTITEMGOODS_OFFSET UNITYSDK_OFFSET(0x89BEA90)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYVIPCARDGOODS_OFFSET UNITYSDK_OFFSET(0x89BEDB0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYVIRTUALCURRENCYGOODS_OFFSET UNITYSDK_OFFSET(0x89BCF30)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_TRYCLEARDAILYREWARDNOTIFY_OFFSET UNITYSDK_OFFSET(0x89BE430)
#define MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x89BE0F0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameStoreModuleUtil_TypeDefinitionIndex = 20047;

	class CsGameStoreModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void QueryHotSaleGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYHOTSALEGOODS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::UInt32 GetDailyRewardNotifyVersion()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETDAILYREWARDNOTIFYVERSION_OFFSET))();
		}

		static ::System::Void CurioShopGetDataSimple(::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPGETDATASIMPLE_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>* get_goodsDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_GOODSDICT_OFFSET))();
		}

		static ::System::Void ClearDailyRewardNotify()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CLEARDAILYREWARDNOTIFY_OFFSET))();
		}

		static ::System::Void QueryBpGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYBPGOODS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void QueryVirtualCurrencyGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYVIRTUALCURRENCYGOODS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void CurioShopBuy(::System::UInt32 F91819856C862CCF, ::System::UInt32 E17A35E91D899C60, ::System::Action_2<::System::Int32, ::Proto::CurioShopGoodsData*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Action_2<::System::Int32, ::Proto::CurioShopGoodsData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPBUY_OFFSET))(F91819856C862CCF, E17A35E91D899C60, B3D271288425E9AB);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::UInt32 GetVipCardValidUntil()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETVIPCARDVALIDUNTIL_OFFSET))();
		}

		static ::System::Boolean get_IsPaying()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISPAYING_OFFSET))();
		}

		static ::System::Boolean HasDailyRewardNotify()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_HASDAILYREWARDNOTIFY_OFFSET))();
		}

		static ::System::Void CurioShopBuySimple(::System::UInt32 F91819856C862CCF, ::System::UInt32 E17A35E91D899C60, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPBUYSIMPLE_OFFSET))(F91819856C862CCF, E17A35E91D899C60, B3D271288425E9AB);
		}

		static ::System::Void CurioShopGetData(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPGETDATA_OFFSET))(B3D271288425E9AB);
		}

		static ::Proto::DailyRewardNotify* GetDailyRewardNotify()
		{
			return ((::Proto::DailyRewardNotify*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETDAILYREWARDNOTIFY_OFFSET))();
		}

		static ::System::Boolean get_goodsListQueried()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_GOODSLISTQUERIED_OFFSET))();
		}

		static ::miHoYo::HYG::OpOrderDeliveryReward* PopPendingDeliveryReward()
		{
			return ((::miHoYo::HYG::OpOrderDeliveryReward*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_POPPENDINGDELIVERYREWARD_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>* get_CurioShopGoodsDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::CurioShopGoodsData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_CURIOSHOPGOODSDICT_OFFSET))();
		}

		static ::miHoYo::HYG::GoodsItemData* GetGoods(::System::String* E73A09837CA49792)
		{
			return ((::miHoYo::HYG::GoodsItemData*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETGOODS_OFFSET))(E73A09837CA49792);
		}

		static ::Proto::CurioShopGoodsData* GetCurioShopGoods(::System::UInt32 F91819856C862CCF)
		{
			return ((::Proto::CurioShopGoodsData*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GETCURIOSHOPGOODS_OFFSET))(F91819856C862CCF);
		}

		static ::System::Void PayGoods(::System::String* E73A09837CA49792, ::System::Action_2<::System::Int32, ::System::String*>* B3D271288425E9AB, ::System::String* AE4A43393FB5AB35, ::System::Boolean B29506DA0BC99BF3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Action_2<::System::Int32, ::System::String*>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_PAYGOODS_OFFSET))(E73A09837CA49792, B3D271288425E9AB, AE4A43393FB5AB35, B29506DA0BC99BF3);
		}

		static ::System::Boolean get_CanTakeFirstRechargeGift()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_CANTAKEFIRSTRECHARGEGIFT_OFFSET))();
		}

		static ::System::Boolean get_IsFirstRechargeGiftTaken()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET))();
		}

		static ::System::Int32 get_PAY_RET_DELIVERY_TIMEOUT()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_PAY_RET_DELIVERY_TIMEOUT_OFFSET))();
		}

		static ::System::Boolean TryClearDailyRewardNotify(::System::UInt32 E539D357DF76B176)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_TRYCLEARDAILYREWARDNOTIFY_OFFSET))(E539D357DF76B176);
		}

		static ::System::Void CurioShopTakeFirstRechargeGift(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_CURIOSHOPTAKEFIRSTRECHARGEGIFT_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Boolean HasPendingDeliveryReward()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_HASPENDINGDELIVERYREWARD_OFFSET))();
		}

		static ::System::Void QueryConsumableGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYCONSUMABLEGOODS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Boolean get_IsFirstRecharged()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_GET_ISFIRSTRECHARGED_OFFSET))();
		}

		static ::System::Void QueryPermanentItemGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYPERMANENTITEMGOODS_OFFSET))(B3D271288425E9AB);
		}

		static ::System::Void QueryGoodsList(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB, ::System::String* B1CAC5B65B1ADC82, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* F3203DDF7BF49F51, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>* A49EC79081DF560B)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*, ::System::String*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*, ::System::Collections::Generic::IReadOnlyList_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYGOODSLIST_OFFSET))(B3D271288425E9AB, B1CAC5B65B1ADC82, F3203DDF7BF49F51, A49EC79081DF560B);
		}

		static ::System::Void QueryVipCardGoods(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::System::Action_2<::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::GoodsItemData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMESTOREMODULEUTIL_QUERYVIPCARDGOODS_OFFSET))(B3D271288425E9AB);
		}
	};
}
