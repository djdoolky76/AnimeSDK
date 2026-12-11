#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AllSceneStoreDataNotify; }
namespace Proto { class EntityStoreBuyRsp; }
namespace Proto { class NpcShopBuyRsp; }
namespace Proto { class SceneIndex; }
namespace Proto { class SceneStoreDataNotify; }
namespace Proto { class ShopGoodsData; }
namespace Proto { class ShopGoodsDataNotify; }
namespace Proto { class ShopItem; }
namespace Proto { class ShopLimitAllDataNotify; }
namespace Proto { class ShopLimitDataNotify; }
namespace Proto { class ShopSceneDataNotify; }
namespace Proto { class ShopSceneZoneData; }
namespace Proto { class StoreData; }
namespace Proto { class StorePageData; }
namespace Proto { class TVShopAllGoodsData; }
namespace Proto { class TVShopAllGoodsNotify; }
namespace Proto { class TVShopFavoriteGoodsData; }
namespace Proto { class TVShopGoodsData; }
namespace Proto { class TVShopGoodsUpdateNotify; }
namespace Proto { class TVShopPageGoodsData; }
namespace Proto { class TVShopPlayerInfoNotify; }
namespace Proto { class TVShopQueryRsp; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG { class BuyItemInfo; }

#define MIHOYO_HYG_SHOPDATA_BUYPENDINGITEM_OFFSET UNITYSDK_OFFSET(0xBAAF490)
#define MIHOYO_HYG_SHOPDATA_CLEARTVSHOP_OFFSET UNITYSDK_OFFSET(0xBAB22A0)
#define MIHOYO_HYG_SHOPDATA_COPYTVSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xBAAF900)
#define MIHOYO_HYG_SHOPDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xBAB1FC0)
#define MIHOYO_HYG_SHOPDATA_FINDTVSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xBAB1AB0)
#define MIHOYO_HYG_SHOPDATA_FINDTVSHOPPAGEBYGOODSID_OFFSET UNITYSDK_OFFSET(0xBAB0420)
#define MIHOYO_HYG_SHOPDATA_GETCURBUYITEMINFO_OFFSET UNITYSDK_OFFSET(0xBAB28C0)
#define MIHOYO_HYG_SHOPDATA_GETCURSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xBAB0180)
#define MIHOYO_HYG_SHOPDATA_GETENTITYSHOP_OFFSET UNITYSDK_OFFSET(0xBAAF630)
#define MIHOYO_HYG_SHOPDATA_GETGOODSCANBUYNUM_OFFSET UNITYSDK_OFFSET(0xBAB2380)
#define MIHOYO_HYG_SHOPDATA_GETNPCSHOEBUYSTATE_OFFSET UNITYSDK_OFFSET(0xBAAFA10)
#define MIHOYO_HYG_SHOPDATA_GETSHOPGOODSDATA_OFFSET UNITYSDK_OFFSET(0xBAB1890)
#define MIHOYO_HYG_SHOPDATA_GET_CURGOODSDATADIC_OFFSET UNITYSDK_OFFSET(0xBAB13D0)
#define MIHOYO_HYG_SHOPDATA_GET_CURSCENEINDEX_OFFSET UNITYSDK_OFFSET(0xBAB02C0)
#define MIHOYO_HYG_SHOPDATA_GET_CURZONEDATADIC_OFFSET UNITYSDK_OFFSET(0xBAAE480)
#define MIHOYO_HYG_SHOPDATA_GET_DICSTOREDATAS_OFFSET UNITYSDK_OFFSET(0xBAAE0C0)
#define MIHOYO_HYG_SHOPDATA_GET_LOCALPLAYERUID_OFFSET UNITYSDK_OFFSET(0xBAAE310)
#define MIHOYO_HYG_SHOPDATA_GET_TVSHOPALLDATA_OFFSET UNITYSDK_OFFSET(0xBAAE710)
#define MIHOYO_HYG_SHOPDATA_GET_TVSHOPFAVORITE_OFFSET UNITYSDK_OFFSET(0xBAB1EB0)
#define MIHOYO_HYG_SHOPDATA_GET_TVSHOPLIMITDATA_OFFSET UNITYSDK_OFFSET(0xBAB10C0)
#define MIHOYO_HYG_SHOPDATA_GET_TVSHOPOWNERUID_OFFSET UNITYSDK_OFFSET(0xBAAE490)
#define MIHOYO_HYG_SHOPDATA_ISSELFTVSHOP_OFFSET UNITYSDK_OFFSET(0xBAADEC0)
#define MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSBOUGHT_OFFSET UNITYSDK_OFFSET(0xBAB0360)
#define MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSLOCKED_OFFSET UNITYSDK_OFFSET(0xBAAFC10)
#define MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSNEW_OFFSET UNITYSDK_OFFSET(0xBAAE890)
#define MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSSEEN_OFFSET UNITYSDK_OFFSET(0xBAB2800)
#define MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSSOLDOUT_OFFSET UNITYSDK_OFFSET(0xBAB1ED0)
#define MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSBOUGHT_OFFSET UNITYSDK_OFFSET(0xBAB1300)
#define MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSFAVORITELOCAL_OFFSET UNITYSDK_OFFSET(0xBAB19F0)
#define MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSSEENLOCAL_OFFSET UNITYSDK_OFFSET(0xBAB1160)
#define MIHOYO_HYG_SHOPDATA_ONALLSCENESTOREDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAAE0D0)
#define MIHOYO_HYG_SHOPDATA_ONENTITYSTOREBUYRSP_OFFSET UNITYSDK_OFFSET(0xBAAFCE0)
#define MIHOYO_HYG_SHOPDATA_ONNPCSHOPBUYRSP_OFFSET UNITYSDK_OFFSET(0xBAB1230)
#define MIHOYO_HYG_SHOPDATA_ONSCENESTOREDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAAFAB0)
#define MIHOYO_HYG_SHOPDATA_ONSHOPGOODSDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAAF2B0)
#define MIHOYO_HYG_SHOPDATA_ONSHOPSCENEDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAB13E0)
#define MIHOYO_HYG_SHOPDATA_ONTVSHOPALLGOODSNOTIFY_OFFSET UNITYSDK_OFFSET(0xBAB2730)
#define MIHOYO_HYG_SHOPDATA_ONTVSHOPFAVORITEGOODSNOTIFY_OFFSET UNITYSDK_OFFSET(0xBAB2500)
#define MIHOYO_HYG_SHOPDATA_ONTVSHOPGOODSUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xBAAE960)
#define MIHOYO_HYG_SHOPDATA_ONTVSHOPPLAYERINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xBAAFEF0)
#define MIHOYO_HYG_SHOPDATA_ONTVSHOPQUERYRSP_OFFSET UNITYSDK_OFFSET(0xBAADDE0)
#define MIHOYO_HYG_SHOPDATA_REMOVETVSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xBAAEC90)
#define MIHOYO_HYG_SHOPDATA_SETCURBUYITEMINFO_OFFSET UNITYSDK_OFFSET(0xBAAE340)
#define MIHOYO_HYG_SHOPDATA_SETSELFTVSHOPALLDATA_OFFSET UNITYSDK_OFFSET(0xBAADF80)
#define MIHOYO_HYG_SHOPDATA_SET_CURGOODSDATADIC_OFFSET UNITYSDK_OFFSET(0xBAAFEE0)
#define MIHOYO_HYG_SHOPDATA_SET_CURZONEDATADIC_OFFSET UNITYSDK_OFFSET(0xBAB1FB0)
#define MIHOYO_HYG_SHOPDATA_SHOPLIMITALLDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAB2630)
#define MIHOYO_HYG_SHOPDATA_SHOPLIMITDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xBAB0D80)
#define MIHOYO_HYG_SHOPDATA_TRYGETSTOREDATA_OFFSET UNITYSDK_OFFSET(0xBAAE720)
#define MIHOYO_HYG_SHOPDATA_UPSERTTVSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xBAAEEC0)
#define MIHOYO_HYG_SHOPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBAAE4A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopData_TypeDefinitionIndex = 9833;

	class ShopData : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::SceneIndex*> _curSceneIndexRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _tvSeenGoodsIds; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::ShopSceneZoneData*>*>* _curZoneDataDic_k__BackingField; // 0x28
		::HYGProtoTool::ProtoRef_1<::Proto::ShopLimitAllDataNotify*> _tvShopLimitDataRef; // 0x30
		::System::Byte _padding1[0x8];
		::Proto::TVShopAllGoodsData* _tvShopAllData; // 0x40
		::miHoYo::HYG::BuyItemInfo* _curBuyItemInfo; // 0x48
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StoreData*>* _dicStoreDatas; // 0x50
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ShopGoodsData*>* _curGoodsDataDic_k__BackingField; // 0x58
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _tvHasBoughtGoodsIds; // 0x60
		::System::UInt32 _tvShopOwnerUid; // 0x68
		::System::UInt32 accumulativeLemi; // 0x6C
		::System::Int32 _npcShopBuyState; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean OnTVShopQueryRsp(::Proto::TVShopQueryRsp* B211F7802949BF11)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopQueryRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONTVSHOPQUERYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StoreData*>* get_DicStoreDatas()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StoreData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_DICSTOREDATAS_OFFSET))(this);
		}

		::System::Void OnAllSceneStoreDataNotify(::Proto::AllSceneStoreDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSceneStoreDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONALLSCENESTOREDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Boolean IsSelfTVShop(::System::UInt32 BFA0ABB77B2B4D99)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISSELFTVSHOP_OFFSET))(BFA0ABB77B2B4D99);
		}

		::System::Void SetCurBuyItemInfo(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 E880D4D45DCEB74C, ::System::UInt32 B7489545E292798B, ::Proto::ShopItem* A70A42E6DF651F19)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SETCURBUYITEMINFO_OFFSET))(this, B5E838D11F7E6DA5, E880D4D45DCEB74C, B7489545E292798B, A70A42E6DF651F19);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::ShopSceneZoneData*>*>* get_curZoneDataDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::ShopSceneZoneData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_CURZONEDATADIC_OFFSET))(this);
		}

		::System::UInt32 get_tvShopOwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_TVSHOPOWNERUID_OFFSET))(this);
		}

		::Proto::TVShopAllGoodsData* get_tvShopAllData()
		{
			return ((::Proto::TVShopAllGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_TVSHOPALLDATA_OFFSET))(this);
		}

		::System::Boolean TryGetStoreData(::System::UInt32 F91819856C862CCF, ::Proto::StoreData*& B74119C6E993BDDE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::Proto::StoreData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_TRYGETSTOREDATA_OFFSET))(this, F91819856C862CCF, B74119C6E993BDDE);
		}

		::System::Boolean IsTVShopGoodsNew(::Proto::TVShopGoodsData* EBB80692772A467F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSNEW_OFFSET))(this, EBB80692772A467F);
		}

		::System::Boolean OnTVShopGoodsUpdateNotify(::Proto::TVShopGoodsUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONTVSHOPGOODSUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnShopGoodsDataNotify(::Proto::ShopGoodsDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopGoodsDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONSHOPGOODSDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void BuyPendingItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_BUYPENDINGITEM_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StorePageData*>* GetEntityShop()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StorePageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETENTITYSHOP_OFFSET))(this);
		}

		static ::System::Void CopyTVShopGoods(::Proto::TVShopGoodsData* FB7E3A88246FD4A5, ::Proto::TVShopGoodsData* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::Proto::TVShopGoodsData*, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_COPYTVSHOPGOODS_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Int32 GetNpcShoeBuyState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETNPCSHOEBUYSTATE_OFFSET))(this);
		}

		::System::Void OnSceneStoreDataNotify(::Proto::SceneStoreDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneStoreDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONSCENESTOREDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean IsTVShopGoodsLocked(::Proto::TVShopGoodsData* EBB80692772A467F, ::System::UInt32 A4B2482ACF53D42D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsData*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSLOCKED_OFFSET))(this, EBB80692772A467F, A4B2482ACF53D42D);
		}

		::System::Void OnEntityStoreBuyRsp(::Proto::EntityStoreBuyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStoreBuyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONENTITYSTOREBUYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void RemoveTVShopGoods(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_REMOVETVSHOPGOODS_OFFSET))(this, E73A09837CA49792);
		}

		::System::Void set_curGoodsDataDic(::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ShopGoodsData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ShopGoodsData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SET_CURGOODSDATADIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTVShopPlayerInfoNotify(::Proto::TVShopPlayerInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopPlayerInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONTVSHOPPLAYERINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::SceneIndex* GetCurSceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETCURSCENEINDEX_OFFSET))(this);
		}

		::System::Boolean IsTVShopGoodsBought(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSBOUGHT_OFFSET))(this, E73A09837CA49792);
		}

		::System::Void UpsertTVShopGoods(::Proto::TVShopGoodsData* FB7E3A88246FD4A5, ::System::Boolean B2C4E7D018C1036D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_UPSERTTVSHOPGOODS_OFFSET))(this, FB7E3A88246FD4A5, B2C4E7D018C1036D);
		}

		::System::Void ShopLimitDataNotify(::Proto::ShopLimitDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SHOPLIMITDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void MarkTVShopGoodsSeenLocal(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSSEENLOCAL_OFFSET))(this, E73A09837CA49792);
		}

		::System::Void SetSelfTVShopAllData(::Proto::TVShopAllGoodsData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SETSELFTVSHOPALLDATA_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnNpcShopBuyRsp(::Proto::NpcShopBuyRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONNPCSHOPBUYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void MarkTVShopGoodsBought(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSBOUGHT_OFFSET))(this, E73A09837CA49792);
		}

		::Proto::SceneIndex* get_curSceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_CURSCENEINDEX_OFFSET))(this);
		}

		static ::System::UInt32 get_LocalPlayerUid()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_LOCALPLAYERUID_OFFSET))();
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ShopGoodsData*>* get_curGoodsDataDic()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::ShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_CURGOODSDATADIC_OFFSET))(this);
		}

		::System::Void OnShopSceneDataNotify(::Proto::ShopSceneDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopSceneDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONSHOPSCENEDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::Proto::TVShopPageGoodsData* FindTVShopPageByGoodsId(::System::UInt32 E73A09837CA49792)
		{
			return ((::Proto::TVShopPageGoodsData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_FINDTVSHOPPAGEBYGOODSID_OFFSET))(this, E73A09837CA49792);
		}

		::Proto::ShopGoodsData* GetShopGoodsData(::System::UInt32 E73A09837CA49792)
		{
			return ((::Proto::ShopGoodsData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETSHOPGOODSDATA_OFFSET))(this, E73A09837CA49792);
		}

		::System::Void MarkTVShopGoodsFavoriteLocal(::System::UInt32 E73A09837CA49792, ::System::Boolean A252FD911874765D)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_MARKTVSHOPGOODSFAVORITELOCAL_OFFSET))(this, E73A09837CA49792, A252FD911874765D);
		}

		::Proto::TVShopFavoriteGoodsData* get_tvShopFavorite()
		{
			return ((::Proto::TVShopFavoriteGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_TVSHOPFAVORITE_OFFSET))(this);
		}

		::Proto::TVShopGoodsData* FindTVShopGoods(::System::UInt32 E73A09837CA49792)
		{
			return ((::Proto::TVShopGoodsData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_FINDTVSHOPGOODS_OFFSET))(this, E73A09837CA49792);
		}

		::System::Boolean IsTVShopGoodsSoldOut(::Proto::TVShopGoodsData* EBB80692772A467F)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSSOLDOUT_OFFSET))(this, EBB80692772A467F);
		}

		::System::Void set_curZoneDataDic(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::ShopSceneZoneData*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::ShopSceneZoneData*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SET_CURZONEDATADIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_DESTROY_OFFSET))(this);
		}

		::System::Int32 GetGoodsCanBuyNum(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETGOODSCANBUYNUM_OFFSET))(this, E73A09837CA49792);
		}

		::System::Void OnTVShopFavoriteGoodsNotify(::Proto::TVShopFavoriteGoodsData* A252FD911874765D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONTVSHOPFAVORITEGOODSNOTIFY_OFFSET))(this, A252FD911874765D);
		}

		::System::Void ShopLimitAllDataNotify(::Proto::ShopLimitAllDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_SHOPLIMITALLDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void ClearTVShop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_CLEARTVSHOP_OFFSET))(this);
		}

		::System::Boolean OnTVShopAllGoodsNotify(::Proto::TVShopAllGoodsNotify* E05ADB366E3A07DE)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopAllGoodsNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ONTVSHOPALLGOODSNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::ShopLimitAllDataNotify* get_tvShopLimitData()
		{
			return ((::Proto::ShopLimitAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GET_TVSHOPLIMITDATA_OFFSET))(this);
		}

		::System::Boolean IsTVShopGoodsSeen(::System::UInt32 E73A09837CA49792)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_ISTVSHOPGOODSSEEN_OFFSET))(this, E73A09837CA49792);
		}

		::miHoYo::HYG::BuyItemInfo* GetCurBuyItemInfo()
		{
			return ((::miHoYo::HYG::BuyItemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHOPDATA_GETCURBUYITEMINFO_OFFSET))(this);
		}
	};
}
