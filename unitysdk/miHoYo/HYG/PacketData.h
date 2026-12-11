#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A7C115BC9E9E1820.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/PacketStackConditionType.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/Proto/PlayerBagManagerType.h"
#include "unitysdk/Proto/VirtualItemType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class PacketStackCfg;
class PacketTabInfoBase;
class TagToIdMappingCfg;
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class BagFullNotify; }
namespace Proto { class DestroyTemporaryItemsRsp; }
namespace Proto { class DropItemFromBagRsp; }
namespace Proto { class HandleTaskItemRsp; }
namespace Proto { class Item; }
namespace Proto { class PlayerBagItemOperaion; }
namespace Proto { class ReplaceItemByTempItemRsp; }
namespace Proto { class SortBagRsp; }
namespace Proto { class SyncTemporaryBagItemNotify; }
namespace Proto { class UseItemRsp; }
namespace Proto { class VirtualItemChangeNotify; }
namespace Proto { class VirtualItemChangeOp; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ItemChangeData; }
namespace miHoYo::HYG { class ItemConfigInfo; }
namespace miHoYo::HYG { class SellItemInfo; }
namespace miHoYo::HYG { class StackChangeData; }
namespace miHoYo::HYG { class VirtualStackBase; }
namespace miHoYo::HYG { class VirtualStackSingle; }

#define MIHOYO_HYG_PACKETDATA_ADDITEMCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xAEAE6A0)
#define MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACKMULTIPLE_OFFSET UNITYSDK_OFFSET(0xAEBD720)
#define MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACKSINGLE_OFFSET UNITYSDK_OFFSET(0xAEB49D0)
#define MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACK_OFFSET UNITYSDK_OFFSET(0xAEBFA20)
#define MIHOYO_HYG_PACKETDATA_ADDITEM_OFFSET UNITYSDK_OFFSET(0xAEADF00)
#define MIHOYO_HYG_PACKETDATA_ADDSTACKTOBACKPACKTYPEINDEX_OFFSET UNITYSDK_OFFSET(0xAEB4B70)
#define MIHOYO_HYG_PACKETDATA_ADDTEMPSTACK_OFFSET UNITYSDK_OFFSET(0xAEC1A20)
#define MIHOYO_HYG_PACKETDATA_ADDTOAVAILABLESTACKS_OFFSET UNITYSDK_OFFSET(0xAEBB490)
#define MIHOYO_HYG_PACKETDATA_APPLYNEGATIVECOUNTMAP_OFFSET UNITYSDK_OFFSET(0xAEAFE40)
#define MIHOYO_HYG_PACKETDATA_BAGISCANADDITEMBYBACKPACKTYPE_1_OFFSET UNITYSDK_OFFSET(0xAEC1F10)
#define MIHOYO_HYG_PACKETDATA_BAGISCANADDITEMBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEB3C80)
#define MIHOYO_HYG_PACKETDATA_BAGISCANADDITEM_OFFSET UNITYSDK_OFFSET(0xAEC2410)
#define MIHOYO_HYG_PACKETDATA_BROADCASTUPDATECOINDATA_OFFSET UNITYSDK_OFFSET(0xAEB12D0)
#define MIHOYO_HYG_PACKETDATA_CALCULATECOLORVARIANTKEY_OFFSET UNITYSDK_OFFSET(0xAEBB1B0)
#define MIHOYO_HYG_PACKETDATA_CALCULATEDYEINGKEY_OFFSET UNITYSDK_OFFSET(0xAEAF0F0)
#define MIHOYO_HYG_PACKETDATA_CALCULATESTACKKEY_OFFSET UNITYSDK_OFFSET(0xAEBE010)
#define MIHOYO_HYG_PACKETDATA_CANADDSINGLEITEMTOBAG_OFFSET UNITYSDK_OFFSET(0xAEB7650)
#define MIHOYO_HYG_PACKETDATA_CHANGEITEMBYOPERATION_OFFSET UNITYSDK_OFFSET(0xAEBE930)
#define MIHOYO_HYG_PACKETDATA_CHANGEITEMCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xAEB0930)
#define MIHOYO_HYG_PACKETDATA_CHANGEITEMTOSTACK_OFFSET UNITYSDK_OFFSET(0xAEAF2E0)
#define MIHOYO_HYG_PACKETDATA_CHANGEITEM_OFFSET UNITYSDK_OFFSET(0xAEB5BD0)
#define MIHOYO_HYG_PACKETDATA_CLEARALLBAGCHANGECOUNT_OFFSET UNITYSDK_OFFSET(0xAEAC270)
#define MIHOYO_HYG_PACKETDATA_CLEARALLSTACKCACHE_OFFSET UNITYSDK_OFFSET(0xAEAC380)
#define MIHOYO_HYG_PACKETDATA_CLEARBAGCHANGECOUNTBYBACKPACKTYPE_1_OFFSET UNITYSDK_OFFSET(0xAEB62E0)
#define MIHOYO_HYG_PACKETDATA_CLEARBAGCHANGECOUNTBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEB6230)
#define MIHOYO_HYG_PACKETDATA_CLEARCHANGEITEMCACHE_OFFSET UNITYSDK_OFFSET(0xAEB3100)
#define MIHOYO_HYG_PACKETDATA_CLEARLASTSENDGIFTITEM_OFFSET UNITYSDK_OFFSET(0xAEAC700)
#define MIHOYO_HYG_PACKETDATA_CLEARPICKUPITEMBYMAKEGUID_OFFSET UNITYSDK_OFFSET(0xAEB0F30)
#define MIHOYO_HYG_PACKETDATA_CLEARTEMPSTACKS_OFFSET UNITYSDK_OFFSET(0xAEB19B0)
#define MIHOYO_HYG_PACKETDATA_COPYMISSINGNEGATIVECOUNTSFROM_OFFSET UNITYSDK_OFFSET(0xAEB47A0)
#define MIHOYO_HYG_PACKETDATA_DELETEITEMCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xAEB8C50)
#define MIHOYO_HYG_PACKETDATA_DELETEITEM_OFFSET UNITYSDK_OFFSET(0xAEBCEF0)
#define MIHOYO_HYG_PACKETDATA_DESTROYTEMPORARYITEMSREQ_OFFSET UNITYSDK_OFFSET(0xAEBAD00)
#define MIHOYO_HYG_PACKETDATA_DESTROY_OFFSET UNITYSDK_OFFSET(0xAEC3520)
#define MIHOYO_HYG_PACKETDATA_ENSURENEWTAGCFGIDS_OFFSET UNITYSDK_OFFSET(0xAEAD770)
#define MIHOYO_HYG_PACKETDATA_GETAVAILABLESTACK_OFFSET UNITYSDK_OFFSET(0xAEAF610)
#define MIHOYO_HYG_PACKETDATA_GETBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEAD660)
#define MIHOYO_HYG_PACKETDATA_GETBAGCANADDITEMNUMBYBACKPACKTYPE_1_OFFSET UNITYSDK_OFFSET(0xAEC1570)
#define MIHOYO_HYG_PACKETDATA_GETBAGCANADDITEMNUMBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEB3D50)
#define MIHOYO_HYG_PACKETDATA_GETBAGCHANGECOUNTBYBACKPACKTYPE_1_OFFSET UNITYSDK_OFFSET(0xAEB9660)
#define MIHOYO_HYG_PACKETDATA_GETBAGCHANGECOUNTBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEAEC50)
#define MIHOYO_HYG_PACKETDATA_GETCANADDSINGLEITEMTOBAGNUM_OFFSET UNITYSDK_OFFSET(0xAEB7730)
#define MIHOYO_HYG_PACKETDATA_GETCOINCOUNTBYID_OFFSET UNITYSDK_OFFSET(0xAEBA430)
#define MIHOYO_HYG_PACKETDATA_GETCOINCOUNTBYTYPE_OFFSET UNITYSDK_OFFSET(0xAEBA380)
#define MIHOYO_HYG_PACKETDATA_GETCOINNEGATIVECOUNTBYID_OFFSET UNITYSDK_OFFSET(0xAEBD580)
#define MIHOYO_HYG_PACKETDATA_GETCOINRAWCOUNTBYID_OFFSET UNITYSDK_OFFSET(0xAEBD4C0)
#define MIHOYO_HYG_PACKETDATA_GETCONDITIONPARTKEY_OFFSET UNITYSDK_OFFSET(0xAEBF700)
#define MIHOYO_HYG_PACKETDATA_GETCONFIGIDFROMGUID_OFFSET UNITYSDK_OFFSET(0xAEBB260)
#define MIHOYO_HYG_PACKETDATA_GETCURFRAMEITEMCHANGEDATA_OFFSET UNITYSDK_OFFSET(0xAEC3B00)
#define MIHOYO_HYG_PACKETDATA_GETCURSELLITEMINFO_OFFSET UNITYSDK_OFFSET(0xAEB8AD0)
#define MIHOYO_HYG_PACKETDATA_GETDELAYDELIVERYITEMS_OFFSET UNITYSDK_OFFSET(0xAEC0890)
#define MIHOYO_HYG_PACKETDATA_GETDESTROYTEMPORARYITEMSCACHE_OFFSET UNITYSDK_OFFSET(0xAEB5B30)
#define MIHOYO_HYG_PACKETDATA_GETEMPORARYBAGITEMS_OFFSET UNITYSDK_OFFSET(0xAEB7CC0)
#define MIHOYO_HYG_PACKETDATA_GETFIRSTCOUNTDOWNENDITEMBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEBA1F0)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYCFGIDFORLUA_OFFSET UNITYSDK_OFFSET(0xAEB0B10)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEB0C20)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYGUIDFORLUA_OFFSET UNITYSDK_OFFSET(0xAEBFBC0)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYGUID_OFFSET UNITYSDK_OFFSET(0xAEADDD0)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYMAKEGUIDFORLUA_OFFSET UNITYSDK_OFFSET(0xAEB5F60)
#define MIHOYO_HYG_PACKETDATA_GETITEMBYMAKEGUID_OFFSET UNITYSDK_OFFSET(0xAEB4D50)
#define MIHOYO_HYG_PACKETDATA_GETITEMCFGIDSBYTAG_OFFSET UNITYSDK_OFFSET(0xAEB5E30)
#define MIHOYO_HYG_PACKETDATA_GETITEMCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xAEBAEE0)
#define MIHOYO_HYG_PACKETDATA_GETITEMCOUNTBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEAEDF0)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDANDNUMSBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEC3770)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDLIST_OFFSET UNITYSDK_OFFSET(0xAEB2CB0)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEBA900)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYTAGLIST_OFFSET UNITYSDK_OFFSET(0xAEAF800)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYTAG_OFFSET UNITYSDK_OFFSET(0xAEC0930)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDSINTERNAL_OFFSET UNITYSDK_OFFSET(0xAEB26C0)
#define MIHOYO_HYG_PACKETDATA_GETITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xAEB7970)
#define MIHOYO_HYG_PACKETDATA_GETITEMIDSBYORGANISM_OFFSET UNITYSDK_OFFSET(0xAEB5D70)
#define MIHOYO_HYG_PACKETDATA_GETITEMIDSBYTAGEXPRESSION_OFFSET UNITYSDK_OFFSET(0xAEC0FA0)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAEBFE00)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGEXPRESSION_OFFSET UNITYSDK_OFFSET(0xAEBA6B0)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGMAINPACK_1_OFFSET UNITYSDK_OFFSET(0xAEC1860)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGMAINPACK_OFFSET UNITYSDK_OFFSET(0xAEC1650)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_1_OFFSET UNITYSDK_OFFSET(0xAEB91B0)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_2_OFFSET UNITYSDK_OFFSET(0xAEB9490)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_OFFSET UNITYSDK_OFFSET(0xAEB90E0)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUMMAINPACK_OFFSET UNITYSDK_OFFSET(0xAEADA80)
#define MIHOYO_HYG_PACKETDATA_GETITEMNUM_OFFSET UNITYSDK_OFFSET(0xAEB7FC0)
#define MIHOYO_HYG_PACKETDATA_GETITEMSBYBACKPACKTYPE_1_OFFSET UNITYSDK_OFFSET(0xAEB56C0)
#define MIHOYO_HYG_PACKETDATA_GETITEMSBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEB5610)
#define MIHOYO_HYG_PACKETDATA_GETITEMSBYCFGIDFORLUA_OFFSET UNITYSDK_OFFSET(0xAEB84F0)
#define MIHOYO_HYG_PACKETDATA_GETITEMSBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEB80B0)
#define MIHOYO_HYG_PACKETDATA_GETITEMSTACKNUM_OFFSET UNITYSDK_OFFSET(0xAEB2D80)
#define MIHOYO_HYG_PACKETDATA_GETLASTSENDGIFTITEM_OFFSET UNITYSDK_OFFSET(0xAEB0A60)
#define MIHOYO_HYG_PACKETDATA_GETLASTSUBMITTASKITEM_OFFSET UNITYSDK_OFFSET(0xAEBF5F0)
#define MIHOYO_HYG_PACKETDATA_GETLOWESTPRICEITEMBYSTACK_OFFSET UNITYSDK_OFFSET(0xAEB98E0)
#define MIHOYO_HYG_PACKETDATA_GETNEXTSTACKINDEX_OFFSET UNITYSDK_OFFSET(0xAEB8970)
#define MIHOYO_HYG_PACKETDATA_GETRELEASEINTOWILDITEM_OFFSET UNITYSDK_OFFSET(0xAEBAFC0)
#define MIHOYO_HYG_PACKETDATA_GETREMOVEITEMCELL_OFFSET UNITYSDK_OFFSET(0xAEB7D60)
#define MIHOYO_HYG_PACKETDATA_GETSHOWINPAGEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xAEC1B90)
#define MIHOYO_HYG_PACKETDATA_GETSTACKBYGUID_OFFSET UNITYSDK_OFFSET(0xAEBE1D0)
#define MIHOYO_HYG_PACKETDATA_GETSTACKBYITEMGUID_OFFSET UNITYSDK_OFFSET(0xAEAF440)
#define MIHOYO_HYG_PACKETDATA_GETSTACKCOUNTBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEB7BB0)
#define MIHOYO_HYG_PACKETDATA_GETSTACKGUIDBYITEMGUID_OFFSET UNITYSDK_OFFSET(0xAEACFE0)
#define MIHOYO_HYG_PACKETDATA_GETSTACKGUIDSBYBACKPACKTYPE_OFFSET UNITYSDK_OFFSET(0xAEBE3D0)
#define MIHOYO_HYG_PACKETDATA_GETSTACKINDEXFROMGUID_OFFSET UNITYSDK_OFFSET(0xAEB6190)
#define MIHOYO_HYG_PACKETDATA_GETSTACKMAXSIZE_OFFSET UNITYSDK_OFFSET(0xAEBDF60)
#define MIHOYO_HYG_PACKETDATA_GETSTACKSBYCFGID_OFFSET UNITYSDK_OFFSET(0xAEC04A0)
#define MIHOYO_HYG_PACKETDATA_GETTEMPSTACKS_OFFSET UNITYSDK_OFFSET(0xAEB75B0)
#define MIHOYO_HYG_PACKETDATA_GETTEMPSTACK_OFFSET UNITYSDK_OFFSET(0xAEB9370)
#define MIHOYO_HYG_PACKETDATA_GETUNITPRICE_OFFSET UNITYSDK_OFFSET(0xAEB9EB0)
#define MIHOYO_HYG_PACKETDATA_GET_ALLPACKETITEMS_OFFSET UNITYSDK_OFFSET(0xAEBFDF0)
#define MIHOYO_HYG_PACKETDATA_GET_ALLSHOWPACKETTYPEITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xAEC1640)
#define MIHOYO_HYG_PACKETDATA_GET_DEFAULTSTACKMAXSIZE_OFFSET UNITYSDK_OFFSET(0xAEBA8F0)
#define MIHOYO_HYG_PACKETDATA_GET_NEWTAGCFGIDS_OFFSET UNITYSDK_OFFSET(0xAEAD750)
#define MIHOYO_HYG_PACKETDATA_GET_SLOTITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xAEB5580)
#define MIHOYO_HYG_PACKETDATA_HANDLEDELAYTASKITEMREQ_OFFSET UNITYSDK_OFFSET(0xAEC0280)
#define MIHOYO_HYG_PACKETDATA_HANDLETASKITEMREQ_OFFSET UNITYSDK_OFFSET(0xAEB00A0)
#define MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_1_OFFSET UNITYSDK_OFFSET(0xAEB1D40)
#define MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_2_OFFSET UNITYSDK_OFFSET(0xAEB1660)
#define MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_OFFSET UNITYSDK_OFFSET(0xAEB1540)
#define MIHOYO_HYG_PACKETDATA_HASITEM_OFFSET UNITYSDK_OFFSET(0xAEB8A20)
#define MIHOYO_HYG_PACKETDATA_INITDATA_OFFSET UNITYSDK_OFFSET(0xAEABD30)
#define MIHOYO_HYG_PACKETDATA_ISINVISIBLEPACKETTAB_OFFSET UNITYSDK_OFFSET(0xAEB3B20)
#define MIHOYO_HYG_PACKETDATA_ISITEMSHOWINPAGE_1_OFFSET UNITYSDK_OFFSET(0xAEB20F0)
#define MIHOYO_HYG_PACKETDATA_ISITEMSHOWINPAGE_OFFSET UNITYSDK_OFFSET(0xAEAD2A0)
#define MIHOYO_HYG_PACKETDATA_ISMIRRORITEM_OFFSET UNITYSDK_OFFSET(0xAEAE9F0)
#define MIHOYO_HYG_PACKETDATA_ISNOGETTIPSITEMSOURCE_OFFSET UNITYSDK_OFFSET(0xAEB7310)
#define MIHOYO_HYG_PACKETDATA_MAKESTACKGUID_OFFSET UNITYSDK_OFFSET(0xAEB2520)
#define MIHOYO_HYG_PACKETDATA_MOCKADDITEM_OFFSET UNITYSDK_OFFSET(0xAEC3BB0)
#define MIHOYO_HYG_PACKETDATA_ONBAGFULLNOTIFY_OFFSET UNITYSDK_OFFSET(0xAEB9710)
#define MIHOYO_HYG_PACKETDATA_ONDESTROYTEMPORARYITEMSRSP_OFFSET UNITYSDK_OFFSET(0xAEB10A0)
#define MIHOYO_HYG_PACKETDATA_ONDROPITEMFROMBAGRSP_OFFSET UNITYSDK_OFFSET(0xAEB8B70)
#define MIHOYO_HYG_PACKETDATA_ONHANDLETASKITEMRSP_OFFSET UNITYSDK_OFFSET(0xAEAF030)
#define MIHOYO_HYG_PACKETDATA_ONREPLACEITEMBYTEMPITEMRSP_OFFSET UNITYSDK_OFFSET(0xAEB7A80)
#define MIHOYO_HYG_PACKETDATA_ONSORTBAGRSP_OFFSET UNITYSDK_OFFSET(0xAEBCC20)
#define MIHOYO_HYG_PACKETDATA_ONSYNCTEMPORARYBAGITEMNOTIFY_OFFSET UNITYSDK_OFFSET(0xAEB8F60)
#define MIHOYO_HYG_PACKETDATA_ONUSEITEMRSP_OFFSET UNITYSDK_OFFSET(0xAEBB100)
#define MIHOYO_HYG_PACKETDATA_ONVIRTUALITEMCHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xAEC3080)
#define MIHOYO_HYG_PACKETDATA_RECORDSENDGIFTITEM_OFFSET UNITYSDK_OFFSET(0xAEBF500)
#define MIHOYO_HYG_PACKETDATA_REMOVEFROMAVAILABLESTACKS_OFFSET UNITYSDK_OFFSET(0xAEBB310)
#define MIHOYO_HYG_PACKETDATA_REMOVEITEMTOSTACK_OFFSET UNITYSDK_OFFSET(0xAEBBA60)
#define MIHOYO_HYG_PACKETDATA_REMOVENEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAEB8EA0)
#define MIHOYO_HYG_PACKETDATA_REMOVEONECHANGEITEMCACHE_OFFSET UNITYSDK_OFFSET(0xAEB29A0)
#define MIHOYO_HYG_PACKETDATA_REMOVESTACKFROMBACKPACKTYPEINDEX_OFFSET UNITYSDK_OFFSET(0xAEB11D0)
#define MIHOYO_HYG_PACKETDATA_RESETCHANGEITEMTIPCACHE_OFFSET UNITYSDK_OFFSET(0xAEC12C0)
#define MIHOYO_HYG_PACKETDATA_SELLPENDINGITEM_OFFSET UNITYSDK_OFFSET(0xAEC0DA0)
#define MIHOYO_HYG_PACKETDATA_SETCOINNEGATIVECOUNT_OFFSET UNITYSDK_OFFSET(0xAEAFFB0)
#define MIHOYO_HYG_PACKETDATA_SETCURSELLITEMINFO_OFFSET UNITYSDK_OFFSET(0xAEC0150)
#define MIHOYO_HYG_PACKETDATA_SETDELAYDELIVERYITEMS_OFFSET UNITYSDK_OFFSET(0xAEAEBA0)
#define MIHOYO_HYG_PACKETDATA_SETITEMCFGIDSBYTAGLIST_OFFSET UNITYSDK_OFFSET(0xAEB43F0)
#define MIHOYO_HYG_PACKETDATA_SETITEMGUIDSCACHEBYTAGLIST_OFFSET UNITYSDK_OFFSET(0xAEB4F20)
#define MIHOYO_HYG_PACKETDATA_SETNEWTAGCFGIDSDIRTY_OFFSET UNITYSDK_OFFSET(0xAEAC1B0)
#define MIHOYO_HYG_PACKETDATA_SETRELEASEINTOWILDITEM_OFFSET UNITYSDK_OFFSET(0xAEB2BB0)
#define MIHOYO_HYG_PACKETDATA_SETSHOWINPAGECFGIDS_OFFSET UNITYSDK_OFFSET(0xAEB31E0)
#define MIHOYO_HYG_PACKETDATA_SETSTACKGUIDSCACHEBYTAGLIST_OFFSET UNITYSDK_OFFSET(0xAEB0230)
#define MIHOYO_HYG_PACKETDATA_SETSUBMITTASKID_OFFSET UNITYSDK_OFFSET(0xAEC3DB0)
#define MIHOYO_HYG_PACKETDATA_SETVISIBLETABINFOCACHE_OFFSET UNITYSDK_OFFSET(0xAEB38B0)
#define MIHOYO_HYG_PACKETDATA_SET_ALLPACKETITEMS_OFFSET UNITYSDK_OFFSET(0xAEB5B20)
#define MIHOYO_HYG_PACKETDATA_SET_ALLSHOWPACKETTYPEITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xAEABD20)
#define MIHOYO_HYG_PACKETDATA_SET_DEFAULTSTACKMAXSIZE_OFFSET UNITYSDK_OFFSET(0xAEBB300)
#define MIHOYO_HYG_PACKETDATA_SHOWCHANGEITEMCACHETIP_OFFSET UNITYSDK_OFFSET(0xAEB9F70)
#define MIHOYO_HYG_PACKETDATA_SHOWPICKUPITEMTIPS_OFFSET UNITYSDK_OFFSET(0xAEBB7E0)
#define MIHOYO_HYG_PACKETDATA_SHOWTIPSBYCOMMONITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xAEB6420)
#define MIHOYO_HYG_PACKETDATA_SHOWTIPSBYVIRTUALITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xAEBBCA0)
#define MIHOYO_HYG_PACKETDATA_STACKSORTBYPRICE_OFFSET UNITYSDK_OFFSET(0xAEC20A0)
#define MIHOYO_HYG_PACKETDATA_STARTCACHECHANGEITEMTIP_OFFSET UNITYSDK_OFFSET(0xAEBD680)
#define MIHOYO_HYG_PACKETDATA_STOPCACHECHANGEITEMTIP_OFFSET UNITYSDK_OFFSET(0xAEB0890)
#define MIHOYO_HYG_PACKETDATA_TAKECHANGEITEMCACHE_OFFSET UNITYSDK_OFFSET(0xAEB1AC0)
#define MIHOYO_HYG_PACKETDATA_TRYADDNEWTAGCFGID_OFFSET UNITYSDK_OFFSET(0xAEAD0C0)
#define MIHOYO_HYG_PACKETDATA_TRYCACHECHANGEITEMTIP_OFFSET UNITYSDK_OFFSET(0xAEB7430)
#define MIHOYO_HYG_PACKETDATA_UPDATEFRAMEITEMCHANGE_OFFSET UNITYSDK_OFFSET(0xAEB25D0)
#define MIHOYO_HYG_PACKETDATA_UPDATEITEMS_OFFSET UNITYSDK_OFFSET(0xAEBD220)
#define MIHOYO_HYG_PACKETDATA_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xAEC13A0)
#define MIHOYO_HYG_PACKETDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEBE2C0)
#define MIHOYO_HYG_PACKETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAEAC7A0)
#define MIHOYO_HYG_PACKETDATA__STACKSORTBYPRICE_B__216_0_OFFSET UNITYSDK_OFFSET(0xAEBE4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketData_TypeDefinitionIndex = 5582;

	class PacketData : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_EmptyItemGuids()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PacketData_TypeDefinitionIndex)->GetStaticField(0xB650, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::Proto::BagAdd_Reason>** StaticGet_NoGetTipsItemSources()
		{
			return (::System::Collections::Generic::HashSet_1<::Proto::BagAdd_Reason>**)Il2CppClass::FromTypeDefinitionIndex(PacketData_TypeDefinitionIndex)->GetStaticField(0xB658, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::UInt64>** StaticGet_EmptyStackGuids()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(PacketData_TypeDefinitionIndex)->GetStaticField(0xB660, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_EmptyCfgIds()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PacketData_TypeDefinitionIndex)->GetStaticField(0xB668, 2);
		}
		// static const ::System::UInt32 SecondsPerDay = 0x15180; // 0x0
		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* _AllShowPacketTypeItemGuids_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _singleAddItemCache; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _configIdsCache; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackSingle*>* _tempStacks; // 0x28
		::HYGProtoTool::ProtoRef_1<::Proto::Item*> _releaseIntoWildItemRef; // 0x30
		::System::Byte _padding0[0x8];
		::miHoYo::HYG::ItemConfigInfo* _itemConfigInfoCache; // 0x40
		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Int32>* _dicBagChangeCount; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _coinChangeCfgIds; // 0x50
		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* _backPackTypeToStackGuids; // 0x58
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* _AllPacketItems_k__BackingField; // 0x60
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _itemGuidsCache; // 0x68
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _temporaryBagItems; // 0x70
		::TagToIdMappingCfg* _tagToIdMappingCfgCache; // 0x78
		::System::Collections::Generic::List_1<::PacketTabInfoBase*>* _visibleTabInfoCache; // 0x80
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _destroyTemporaryItemsCache; // 0x88
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _allHidePacketItemGuids; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _lastSubmitTaskItem; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _coinNegativeCountMap; // 0xA0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackBase*>* _stackGuidCache; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _itemToStackCache; // 0xB0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ItemConfigInfo*>* _dicItemConfigInfos; // 0xB8
		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* _bagTypeRemItemCache; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _delayDeliveryItems; // 0xC8
		::miHoYo::HYG::ItemChangeData* itemChangePerFrame; // 0xD0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _newTagCfgIds; // 0xD8
		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*>* _bagTypeAddItemCache; // 0xE0
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _pickUpDropItems; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* _singleRemItemCache; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>*>*>* _availableStacks; // 0xF8
		::miHoYo::HYG::SellItemInfo* _curSellItemInfo; // 0x100
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _changeItemCache; // 0x108
		::System::Int32 _DefaultStackMaxSize_k__BackingField; // 0x110
		::System::UInt32 _nextStackIndex; // 0x114
		::A7C115BC9E9E1820 _lastSendGiftItem; // 0x118
		::Proto::PlayerBagManagerType _managerType; // 0x128
		::System::UInt32 _submitTaskId; // 0x12C
		::System::Int32 itemChangeFrame; // 0x130
		::System::Int32 _mirrorItemCount; // 0x134
		::System::Boolean _isNewTagCfgIdsDirty; // 0x138
		::System::Boolean _isCachingChangeItemTip; // 0x139
		::System::Boolean _isNormalBag; // 0x13A

		::System::Void _ctor(::Proto::PlayerBagManagerType F29A24B6E4A04E37)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagManagerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA__CTOR_OFFSET))(this, F29A24B6E4A04E37);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA__CCTOR_OFFSET))();
		}

		::System::Void set_AllShowPacketTypeItemGuids(::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SET_ALLSHOWPACKETTYPEITEMGUIDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_INITDATA_OFFSET))(this);
		}

		::System::UInt64 GetStackGuidByItemGuid(::System::UInt64 F22A32D352CEE68A)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKGUIDBYITEMGUID_OFFSET))(this, F22A32D352CEE68A);
		}

		::System::Void TryAddNewTagCfgId(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_TRYADDNEWTAGCFGID_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void SetNewTagCfgIdsDirty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETNEWTAGCFGIDSDIRTY_OFFSET))(this);
		}

		::Proto::BackPackType GetBackPackType(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32& A4845CB5FD865220)
		{
			return ((::Proto::BackPackType(*)(::PVOID, ::System::UInt32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETBACKPACKTYPE_OFFSET))(this, B02D9A54DB0AAF1A, A4845CB5FD865220);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* get_NewTagCfgIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GET_NEWTAGCFGIDS_OFFSET))(this);
		}

		::System::Int32 GetItemNumMainPack(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMMAINPACK_OFFSET))(this, F6551991E808B202);
		}

		::System::Void AddItem(::Proto::BackPackType E3C777D3F8522A0D, ::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDITEM_OFFSET))(this, E3C777D3F8522A0D, BFADF3D8BE4A3DE6);
		}

		::System::Void SetDelayDeliveryItems(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETDELAYDELIVERYITEMS_OFFSET))(this, ED7F41EBF8F99B86);
		}

		::System::UInt32 GetBagChangeCountByBackPackType(::Proto::BackPackType BDC5E23129ADD83B)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETBAGCHANGECOUNTBYBACKPACKTYPE_OFFSET))(this, BDC5E23129ADD83B);
		}

		::System::Void OnHandleTaskItemRsp(::Proto::HandleTaskItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleTaskItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONHANDLETASKITEMRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt32 CalculateDyeingKey(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CALCULATEDYEINGKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean ChangeItemToStack(::Proto::Item* BFADF3D8BE4A3DE6, ::System::Int32 B22D6BEF4B634C03)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CHANGEITEMTOSTACK_OFFSET))(this, BFADF3D8BE4A3DE6, B22D6BEF4B634C03);
		}

		::System::UInt64 GetAvailableStack(::System::UInt32 A798D77589A1327C, ::Proto::BackPackType BDC5E23129ADD83B, ::System::UInt32 AA7EBBCA71DB3C3C)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::Proto::BackPackType, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETAVAILABLESTACK_OFFSET))(this, A798D77589A1327C, BDC5E23129ADD83B, AA7EBBCA71DB3C3C);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetItemGuidsByTagList(::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7, ::System::Collections::Generic::List_1<::System::UInt32>* FDC1E30E0C53D837, ::System::Boolean BAB8BDCAEAEE698F)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYTAGLIST_OFFSET))(this, ECBE07B088EA8FC7, FDC1E30E0C53D837, BAB8BDCAEAEE698F);
		}

		::System::Void ApplyNegativeCountMap(::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* FD889263699DFF19)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_APPLYNEGATIVECOUNTMAP_OFFSET))(this, FD889263699DFF19);
		}

		::System::Boolean HandleTaskItemReq(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HANDLETASKITEMREQ_OFFSET))(this, ED7F41EBF8F99B86);
		}

		::System::Void SetStackGuidsCacheByTagList(::System::Collections::Generic::HashSet_1<::System::UInt64>* F3E4189A456A87AD, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7, ::System::Collections::Generic::List_1<::System::UInt32>* FDC1E30E0C53D837, ::System::Boolean BAB8BDCAEAEE698F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETSTACKGUIDSCACHEBYTAGLIST_OFFSET))(this, F3E4189A456A87AD, ECBE07B088EA8FC7, FDC1E30E0C53D837, BAB8BDCAEAEE698F);
		}

		::System::Void StopCacheChangeItemTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_STOPCACHECHANGEITEMTIP_OFFSET))(this);
		}

		::System::Void ChangeItemConfigInfo(::Proto::Item* F732C28D68E9AE30, ::Proto::Item* EB3AF948234F2DE4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CHANGEITEMCONFIGINFO_OFFSET))(this, F732C28D68E9AE30, EB3AF948234F2DE4);
		}

		::A7C115BC9E9E1820 GetLastSendGiftItem()
		{
			return ((::A7C115BC9E9E1820(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETLASTSENDGIFTITEM_OFFSET))(this);
		}

		::Proto::Item* GetItemByCfgIdForLua(::System::UInt32 F6551991E808B202)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYCFGIDFORLUA_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearPickUpItemByMakeGuid(::System::UInt64 FD5B91EFB488FB08)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARPICKUPITEMBYMAKEGUID_OFFSET))(this, FD5B91EFB488FB08);
		}

		::System::Void OnDestroyTemporaryItemsRsp(::Proto::DestroyTemporaryItemsRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyTemporaryItemsRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONDESTROYTEMPORARYITEMSRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void RemoveStackFromBackPackTypeIndex(::Proto::BackPackType BDC5E23129ADD83B, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_REMOVESTACKFROMBACKPACKTYPEINDEX_OFFSET))(this, BDC5E23129ADD83B, BD7A554D391FEF25);
		}

		::System::Void BroadcastUpdateCoinData(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_BROADCASTUPDATECOINDATA_OFFSET))(this, F6551991E808B202);
		}

		::System::Boolean HasItemShowInPage(::System::UInt32 F6551991E808B202, ::System::UInt32 A9BFE47428CE8A03)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_OFFSET))(this, F6551991E808B202, A9BFE47428CE8A03);
		}

		::System::Void ClearTempStacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARTEMPSTACKS_OFFSET))(this);
		}

		::System::Void TakeChangeItemCache(::System::Collections::Generic::List_1<::Proto::Item*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::Item*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_TAKECHANGEITEMCACHE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Boolean HasItemShowInPage_1(::System::UInt32 F6551991E808B202, ::System::UInt32 A9BFE47428CE8A03, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E6D48B7DD57A54ED)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_1_OFFSET))(this, F6551991E808B202, A9BFE47428CE8A03, E6D48B7DD57A54ED);
		}

		static ::System::UInt64 MakeStackGuid(::System::UInt32 A798D77589A1327C, ::System::UInt32 F3BEACC4E653B9ED)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_MAKESTACKGUID_OFFSET))(A798D77589A1327C, F3BEACC4E653B9ED);
		}

		::System::Void UpdateFrameItemChange(::miHoYo::HYG::ItemChangeData* B54270223281F7A3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ItemChangeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_UPDATEFRAMEITEMCHANGE_OFFSET))(this, B54270223281F7A3);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetItemGuidsInternal(::Proto::BackPackType BE0344D796253124)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDSINTERNAL_OFFSET))(this, BE0344D796253124);
		}

		::System::Void RemoveOneChangeItemCache(::System::UInt64 F22A32D352CEE68A, ::System::UInt32 A772B446D3E68EC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_REMOVEONECHANGEITEMCACHE_OFFSET))(this, F22A32D352CEE68A, A772B446D3E68EC5);
		}

		::System::Void SetReleaseIntoWildItem(::Proto::Item* E75D74843D0FA164)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETRELEASEINTOWILDITEM_OFFSET))(this, E75D74843D0FA164);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuidList(::System::Int32 BE0344D796253124)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDLIST_OFFSET))(this, BE0344D796253124);
		}

		::System::UInt32 GetItemStackNum(::System::UInt32 F6551991E808B202)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMSTACKNUM_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearChangeItemCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARCHANGEITEMCACHE_OFFSET))(this);
		}

		::System::Void SetShowInPageCfgIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* F3CD3E158862EEED, ::System::UInt32 A9BFE47428CE8A03, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E6D48B7DD57A54ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETSHOWINPAGECFGIDS_OFFSET))(this, F3CD3E158862EEED, A9BFE47428CE8A03, E6D48B7DD57A54ED);
		}

		::System::Collections::Generic::List_1<::PacketTabInfoBase*>* SetVisibleTabInfoCache(::System::Collections::Generic::List_1<::PacketTabInfoBase*>* EB9CCE146DEB01F3)
		{
			return ((::System::Collections::Generic::List_1<::PacketTabInfoBase*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::PacketTabInfoBase*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETVISIBLETABINFOCACHE_OFFSET))(this, EB9CCE146DEB01F3);
		}

		::System::Boolean BagIsCanAddItemByBackPackType(::Proto::BackPackType E3C777D3F8522A0D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A4EC6BB9DFA89506, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F586DD5615393F18)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BackPackType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_BAGISCANADDITEMBYBACKPACKTYPE_OFFSET))(this, E3C777D3F8522A0D, A4EC6BB9DFA89506, F586DD5615393F18);
		}

		::System::Void SetItemCfgIdsByTagList(::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7, ::System::Collections::Generic::HashSet_1<::System::UInt32>* F3CD3E158862EEED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETITEMCFGIDSBYTAGLIST_OFFSET))(this, ECBE07B088EA8FC7, F3CD3E158862EEED);
		}

		::System::Void CopyMissingNegativeCountsFrom(::miHoYo::HYG::PacketData* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PacketData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_COPYMISSINGNEGATIVECOUNTSFROM_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::Boolean AddItemToStackSingle(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACKSINGLE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::Proto::Item* GetItemByMakeGUID(::System::UInt64 F8F142A46AD51F86)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYMAKEGUID_OFFSET))(this, F8F142A46AD51F86);
		}

		::System::Void ClearAllStackCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARALLSTACKCACHE_OFFSET))(this);
		}

		::System::Void SetItemGuidsCacheByTagList(::System::Collections::Generic::HashSet_1<::System::UInt64>* F3E4189A456A87AD, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7, ::System::Collections::Generic::List_1<::System::UInt32>* FDC1E30E0C53D837, ::System::Boolean BAB8BDCAEAEE698F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETITEMGUIDSCACHEBYTAGLIST_OFFSET))(this, F3E4189A456A87AD, ECBE07B088EA8FC7, FDC1E30E0C53D837, BAB8BDCAEAEE698F);
		}

		::System::Int32 get_SlotItemCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GET_SLOTITEMCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* GetItemsByBackPackType(::System::Int32 BE0344D796253124)
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMSBYBACKPACKTYPE_OFFSET))(this, BE0344D796253124);
		}

		::System::Void set_AllPacketItems(::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SET_ALLPACKETITEMS_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::ProtoList_1<::Proto::Item*>* GetDestroyTemporaryItemsCache()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETDESTROYTEMPORARYITEMSCACHE_OFFSET))(this);
		}

		::System::Void ChangeItem(::Proto::BackPackType E3C777D3F8522A0D, ::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CHANGEITEM_OFFSET))(this, E3C777D3F8522A0D, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemIdsByOrganism()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMIDSBYORGANISM_OFFSET))(this);
		}

		::Proto::Item* GetItemByMakeGUIDForLua(::System::UInt64 F8F142A46AD51F86)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYMAKEGUIDFORLUA_OFFSET))(this, F8F142A46AD51F86);
		}

		static ::System::UInt32 GetStackIndexFromGuid(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKINDEXFROMGUID_OFFSET))(BD7A554D391FEF25);
		}

		::System::Void ClearBagChangeCountByBackPackType(::System::Int32 BDC5E23129ADD83B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARBAGCHANGECOUNTBYBACKPACKTYPE_OFFSET))(this, BDC5E23129ADD83B);
		}

		::System::Void ShowTipsByCommonItemChange(::Proto::PlayerBagItemOperaion* AA2E439638B635D7, ::System::UInt32 EEC89C27FD6F039E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagItemOperaion*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SHOWTIPSBYCOMMONITEMCHANGE_OFFSET))(this, AA2E439638B635D7, EEC89C27FD6F039E);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackSingle*>* GetTempStacks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackSingle*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETTEMPSTACKS_OFFSET))(this);
		}

		::System::Boolean CanAddSingleItemToBag(::System::UInt32 F9CCEF73BC9D4919, ::System::UInt32 EEC89C27FD6F039E, ::System::Int32 EA69E0A0D6550D5F, ::System::Int32 AA89D321B25462B5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CANADDSINGLEITEMTOBAG_OFFSET))(this, F9CCEF73BC9D4919, EEC89C27FD6F039E, EA69E0A0D6550D5F, AA89D321B25462B5);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetItemGuids(::Proto::BackPackType BE0344D796253124)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDS_OFFSET))(this, BE0344D796253124);
		}

		::System::Void OnReplaceItemByTempItemRsp(::Proto::ReplaceItemByTempItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReplaceItemByTempItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONREPLACEITEMBYTEMPITEMRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Int32 GetStackCountByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKCOUNTBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearLastSendGiftItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARLASTSENDGIFTITEM_OFFSET))(this);
		}

		::System::Void AddStackToBackPackTypeIndex(::Proto::BackPackType BDC5E23129ADD83B, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDSTACKTOBACKPACKTYPEINDEX_OFFSET))(this, BDC5E23129ADD83B, BD7A554D391FEF25);
		}

		::HYGProtoTool::ProtoList_1<::Proto::Item*>* GeTemporaryBagItems()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETEMPORARYBAGITEMS_OFFSET))(this);
		}

		static ::System::Boolean IsItemShowInPage(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ISITEMSHOWINPAGE_OFFSET))(BFADF3D8BE4A3DE6);
		}

		::System::Int32 GetBagCanAddItemNumByBackPackType(::Proto::BackPackType E3C777D3F8522A0D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A4EC6BB9DFA89506, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F586DD5615393F18)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::BackPackType, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETBAGCANADDITEMNUMBYBACKPACKTYPE_OFFSET))(this, E3C777D3F8522A0D, A4EC6BB9DFA89506, F586DD5615393F18);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* GetItemsByCfgIdForLua(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMSBYCFGIDFORLUA_OFFSET))(this, F6551991E808B202);
		}

		::System::UInt32 GetNextStackIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETNEXTSTACKINDEX_OFFSET))(this);
		}

		::System::Boolean HasItem(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HASITEM_OFFSET))(this, F6551991E808B202);
		}

		::miHoYo::HYG::SellItemInfo* GetCurSellItemInfo()
		{
			return ((::miHoYo::HYG::SellItemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCURSELLITEMINFO_OFFSET))(this);
		}

		::System::Void OnDropItemFromBagRsp(::Proto::DropItemFromBagRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONDROPITEMFROMBAGRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void DeleteItemConfigInfo(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_DELETEITEMCONFIGINFO_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnSyncTemporaryBagItemNotify(::Proto::SyncTemporaryBagItemNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTemporaryBagItemNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONSYNCTEMPORARYBAGITEMNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Int32 GetItemNumByTag(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::miHoYo::HYG::VirtualStackSingle* GetTempStack(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::VirtualStackSingle*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETTEMPSTACK_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 GetRemoveItemCell(::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* A4EC6BB9DFA89506)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETREMOVEITEMCELL_OFFSET))(this, A4EC6BB9DFA89506);
		}

		::System::Int32 GetItemNumByTag_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 GetItemNumByTag_2(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAG_2_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::UInt32 GetBagChangeCountByBackPackType_1(::System::Int32 BDC5E23129ADD83B)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETBAGCHANGECOUNTBYBACKPACKTYPE_1_OFFSET))(this, BDC5E23129ADD83B);
		}

		static ::System::Boolean IsNoGetTipsItemSource(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ISNOGETTIPSITEMSOURCE_OFFSET))(BFADF3D8BE4A3DE6);
		}

		::System::Void OnBagFullNotify(::Proto::BagFullNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagFullNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONBAGFULLNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::Proto::Item* GetLowestPriceItemByStack(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7)
		{
			return ((::Proto::Item*(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETLOWESTPRICEITEMBYSTACK_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Void ShowChangeItemCacheTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SHOWCHANGEITEMCACHETIP_OFFSET))(this);
		}

		::Proto::Item* GetFirstCountdownEndItemByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETFIRSTCOUNTDOWNENDITEMBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Int64 GetCoinCountByType(::Proto::VirtualItemType ECF8505B415F057D)
		{
			return ((::System::Int64(*)(::PVOID, ::Proto::VirtualItemType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCOINCOUNTBYTYPE_OFFSET))(this, ECF8505B415F057D);
		}

		::System::Int32 GetItemNumByTagExpression(::System::String* E3CABB4E68B23BF7)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGEXPRESSION_OFFSET))(this, E3CABB4E68B23BF7);
		}

		::System::Int32 get_DefaultStackMaxSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GET_DEFAULTSTACKMAXSIZE_OFFSET))(this);
		}

		::System::Void ClearBagChangeCountByBackPackType_1(::Proto::BackPackType BDC5E23129ADD83B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARBAGCHANGECOUNTBYBACKPACKTYPE_1_OFFSET))(this, BDC5E23129ADD83B);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuidsByCfgId(::System::UInt32 F6551991E808B202, ::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYCFGID_OFFSET))(this, F6551991E808B202, E17A35E91D899C60);
		}

		::System::Boolean DestroyTemporaryItemsReq(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_DESTROYTEMPORARYITEMSREQ_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::ItemConfigInfo* GetItemConfigInfo(::System::UInt32 F6551991E808B202)
		{
			return ((::miHoYo::HYG::ItemConfigInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMCONFIGINFO_OFFSET))(this, F6551991E808B202);
		}

		::Proto::Item* GetReleaseIntoWildItem()
		{
			return ((::Proto::Item*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETRELEASEINTOWILDITEM_OFFSET))(this);
		}

		::System::Void EnsureNewTagCfgIds()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ENSURENEWTAGCFGIDS_OFFSET))(this);
		}

		::System::Void OnUseItemRsp(::Proto::UseItemRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONUSEITEMRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::UInt32 CalculateColorVariantKey(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CALCULATECOLORVARIANTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		static ::System::UInt32 GetConfigIdFromGuid(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCONFIGIDFROMGUID_OFFSET))(BD7A554D391FEF25);
		}

		::System::Void set_DefaultStackMaxSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SET_DEFAULTSTACKMAXSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Item* GetItemByGUID(::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean HasItemShowInPage_2(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HASITEMSHOWINPAGE_2_OFFSET))(this, F6551991E808B202);
		}

		::System::Void RemoveFromAvailableStacks(::System::UInt32 A798D77589A1327C, ::Proto::BackPackType BDC5E23129ADD83B, ::System::UInt32 AA7EBBCA71DB3C3C, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::BackPackType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_REMOVEFROMAVAILABLESTACKS_OFFSET))(this, A798D77589A1327C, BDC5E23129ADD83B, AA7EBBCA71DB3C3C, BD7A554D391FEF25);
		}

		::System::Void AddToAvailableStacks(::System::UInt32 A798D77589A1327C, ::Proto::BackPackType BDC5E23129ADD83B, ::System::UInt32 AA7EBBCA71DB3C3C, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::BackPackType, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDTOAVAILABLESTACKS_OFFSET))(this, A798D77589A1327C, BDC5E23129ADD83B, AA7EBBCA71DB3C3C, BD7A554D391FEF25);
		}

		::System::Void ShowPickUpItemTips()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SHOWPICKUPITEMTIPS_OFFSET))(this);
		}

		::System::Boolean RemoveItemToStack(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_REMOVEITEMTOSTACK_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Int32 GetItemCountByBackPackType(::Proto::BackPackType BE0344D796253124)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMCOUNTBYBACKPACKTYPE_OFFSET))(this, BE0344D796253124);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemCfgIdsByTag(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMCFGIDSBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void ShowTipsByVirtualItemChange(::Proto::VirtualItemChangeOp* F0D843E57C0A31F7, ::System::UInt32 EEC89C27FD6F039E)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeOp*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SHOWTIPSBYVIRTUALITEMCHANGE_OFFSET))(this, F0D843E57C0A31F7, EEC89C27FD6F039E);
		}

		::System::Void OnSortBagRsp(::Proto::SortBagRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONSORTBAGRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Int64 GetCoinCountById(::System::UInt32 B106059C2CC194D6)
		{
			return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCOINCOUNTBYID_OFFSET))(this, B106059C2CC194D6);
		}

		::System::Void DeleteItem(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_DELETEITEM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void AddItemConfigInfo(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDITEMCONFIGINFO_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void StartCacheChangeItemTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_STARTCACHECHANGEITEMTIP_OFFSET))(this);
		}

		::System::Boolean AddItemToStackMultiple(::Proto::Item* BFADF3D8BE4A3DE6, ::PacketStackCfg* FD1AEEF493DA7424)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*, ::PacketStackCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACKMULTIPLE_OFFSET))(this, BFADF3D8BE4A3DE6, FD1AEEF493DA7424);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetStackGuidsByBackPackType(::Proto::BackPackType BDC5E23129ADD83B)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKGUIDSBYBACKPACKTYPE_OFFSET))(this, BDC5E23129ADD83B);
		}

		::System::Int32 _StackSortByPrice_b__216_0(::System::UInt64 BF834F5665C88EA2, ::System::UInt64 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA__STACKSORTBYPRICE_B__216_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void ChangeItemByOperation(::Proto::BackPackType BDC5E23129ADD83B, ::Proto::PlayerBagItemOperaion* FDED3DF0471CBC24, ::miHoYo::HYG::ItemChangeData* B54270223281F7A3, ::miHoYo::HYG::StackChangeData* F81EAE2F4B871BAF)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::Proto::PlayerBagItemOperaion*, ::miHoYo::HYG::ItemChangeData*, ::miHoYo::HYG::StackChangeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CHANGEITEMBYOPERATION_OFFSET))(this, BDC5E23129ADD83B, FDED3DF0471CBC24, B54270223281F7A3, F81EAE2F4B871BAF);
		}

		::miHoYo::HYG::VirtualStackBase* GetStackByGuid(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKBYGUID_OFFSET))(this, BD7A554D391FEF25);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* GetLastSubmitTaskItem()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETLASTSUBMITTASKITEM_OFFSET))(this);
		}

		::System::UInt32 CalculateStackKey(::PacketStackCfg* A9FF222B598023D1, ::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::PacketStackCfg*, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CALCULATESTACKKEY_OFFSET))(this, A9FF222B598023D1, BFADF3D8BE4A3DE6);
		}

		::System::Boolean AddItemToStack(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDITEMTOSTACK_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::Proto::Item* GetItemByGUIDForLua(::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYGUIDFORLUA_OFFSET))(this, FACD45542242DFC4);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* get_AllPacketItems()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GET_ALLPACKETITEMS_OFFSET))(this);
		}

		::System::Int32 GetItemNumByItemFilterList(::HYGProtoTool::ItemFilterList* E2ABAFCAFF9F44F7, ::Proto::BackPackType BE0344D796253124)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::ItemFilterList*, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYITEMFILTERLIST_OFFSET))(this, E2ABAFCAFF9F44F7, BE0344D796253124);
		}

		::Proto::Item* GetItemByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Void SetCurSellItemInfo(::Proto::Item* B52DB174EEDA47AD, ::System::UInt32 F3BF20389E4411FF, ::System::UInt32 FBE6327BBB1D1FBD)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETCURSELLITEMINFO_OFFSET))(this, B52DB174EEDA47AD, F3BF20389E4411FF, FBE6327BBB1D1FBD);
		}

		::System::Boolean HandleDelayTaskItemReq(::System::Action_1<::Proto::HandleTaskItemRsp*>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action_1<::Proto::HandleTaskItemRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_HANDLEDELAYTASKITEMREQ_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::VirtualStackBase*>* GetStacksByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::VirtualStackBase*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKSBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* GetDelayDeliveryItems()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETDELAYDELIVERYITEMS_OFFSET))(this);
		}

		::System::UInt32 GetConditionPartKey(::PacketStackConditionType A1596572BC3F3534, ::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::PVOID, ::PacketStackConditionType, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCONDITIONPARTKEY_OFFSET))(this, A1596572BC3F3534, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt64>* GetItemGuidsByTag(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDSBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void SellPendingItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SELLPENDINGITEM_OFFSET))(this);
		}

		::System::Void ClearAllBagChangeCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_CLEARALLBAGCHANGECOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemIdsByTagExpression(::System::String* E3CABB4E68B23BF7)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMIDSBYTAGEXPRESSION_OFFSET))(this, E3CABB4E68B23BF7);
		}

		::System::Void ResetChangeItemTipCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_RESETCHANGEITEMTIPCACHE_OFFSET))(this);
		}

		::System::UInt32 GetCoinNegativeCountById(::System::UInt32 B106059C2CC194D6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCOINNEGATIVECOUNTBYID_OFFSET))(this, B106059C2CC194D6);
		}

		::System::Void UpdateItems(::Proto::BackPackType E3C777D3F8522A0D, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>* A4EC6BB9DFA89506)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::Item*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_UPDATEITEMS_OFFSET))(this, E3C777D3F8522A0D, A4EC6BB9DFA89506);
		}

		::System::Int32 GetCanAddSingleItemToBagNum(::System::UInt32 F9CCEF73BC9D4919, ::System::UInt32 EEC89C27FD6F039E, ::System::Int32 EA69E0A0D6550D5F, ::System::Int32 AA89D321B25462B5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCANADDSINGLEITEMTOBAGNUM_OFFSET))(this, F9CCEF73BC9D4919, EEC89C27FD6F039E, EA69E0A0D6550D5F, AA89D321B25462B5);
		}

		static ::System::Boolean IsItemShowInPage_1(::Proto::Item* BFADF3D8BE4A3DE6, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E6D48B7DD57A54ED)
		{
			return ((::System::Boolean(*)(::Proto::Item*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ISITEMSHOWINPAGE_1_OFFSET))(BFADF3D8BE4A3DE6, E6D48B7DD57A54ED);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* GetItemsByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMSBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::UInt32 GetCoinRawCountById(::System::UInt32 B106059C2CC194D6)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCOINRAWCOUNTBYID_OFFSET))(this, B106059C2CC194D6);
		}

		::System::Int32 GetBagCanAddItemNumByBackPackType_1(::System::Int32 E3C777D3F8522A0D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A4EC6BB9DFA89506, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F586DD5615393F18)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETBAGCANADDITEMNUMBYBACKPACKTYPE_1_OFFSET))(this, E3C777D3F8522A0D, A4EC6BB9DFA89506, F586DD5615393F18);
		}

		::System::Boolean TryCacheChangeItemTip(::Proto::Item* BFADF3D8BE4A3DE6, ::System::UInt32 EEC89C27FD6F039E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_TRYCACHECHANGEITEMTIP_OFFSET))(this, BFADF3D8BE4A3DE6, EEC89C27FD6F039E);
		}

		::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>* get_AllShowPacketTypeItemGuids()
		{
			return ((::System::Collections::Generic::Dictionary_2<::Proto::BackPackType, ::System::Collections::Generic::HashSet_1<::System::UInt64>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GET_ALLSHOWPACKETTYPEITEMGUIDS_OFFSET))(this);
		}

		static ::System::Boolean IsInVisiblePacketTab(::System::UInt32 F6551991E808B202, ::System::UInt32 A9BFE47428CE8A03, ::System::Collections::Generic::List_1<::PacketTabInfoBase*>* BBA8FAB5BC960179)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::PacketTabInfoBase*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ISINVISIBLEPACKETTAB_OFFSET))(F6551991E808B202, A9BFE47428CE8A03, BBA8FAB5BC960179);
		}

		::System::Int32 GetItemNumByTagMainPack(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGMAINPACK_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void RemoveNewTagCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_REMOVENEWTAGCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Boolean IsMirrorItem(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ISMIRRORITEM_OFFSET))(this, A798D77589A1327C);
		}

		::miHoYo::HYG::VirtualStackSingle* AddTempStack(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::miHoYo::HYG::VirtualStackSingle*(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ADDTEMPSTACK_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Int32 GetShowInPageItemCount(::System::UInt32 F6551991E808B202, ::System::Collections::Generic::HashSet_1<::System::UInt64>* E6D48B7DD57A54ED)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSHOWINPAGEITEMCOUNT_OFFSET))(this, F6551991E808B202, E6D48B7DD57A54ED);
		}

		::System::Void UpdateItem(::Proto::BackPackType E3C777D3F8522A0D, ::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_UPDATEITEM_OFFSET))(this, E3C777D3F8522A0D, BFADF3D8BE4A3DE6);
		}

		static ::System::UInt32 GetUnitPrice(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::UInt32(*)(::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETUNITPRICE_OFFSET))(BFADF3D8BE4A3DE6);
		}

		::System::Void RecordSendGiftItem(::Proto::BagAdd_Reason A406CB0A20FA1B09, ::System::UInt32 A798D77589A1327C, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BagAdd_Reason, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_RECORDSENDGIFTITEM_OFFSET))(this, A406CB0A20FA1B09, A798D77589A1327C, FACD45542242DFC4);
		}

		::System::Int32 GetStackMaxSize(::PacketStackCfg* A9FF222B598023D1)
		{
			return ((::System::Int32(*)(::PVOID, ::PacketStackCfg*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKMAXSIZE_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Boolean BagIsCanAddItemByBackPackType_1(::System::Int32 E3C777D3F8522A0D, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A4EC6BB9DFA89506, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F586DD5615393F18)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_BAGISCANADDITEMBYBACKPACKTYPE_1_OFFSET))(this, E3C777D3F8522A0D, A4EC6BB9DFA89506, F586DD5615393F18);
		}

		::System::Void StackSortByPrice(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_STACKSORTBYPRICE_OFFSET))(this, B8940521042FFDE7);
		}

		::System::Boolean BagIsCanAddItem(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* A4EC6BB9DFA89506, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* F586DD5615393F18)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_BAGISCANADDITEM_OFFSET))(this, A4EC6BB9DFA89506, F586DD5615393F18);
		}

		::System::Void OnVirtualItemChangeNotify(::Proto::VirtualItemChangeNotify* E05ADB366E3A07DE, ::System::Boolean FABDBA7F8285EEB7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VirtualItemChangeNotify*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_ONVIRTUALITEMCHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE, FABDBA7F8285EEB7);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_DESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* GetItemGuidAndNumsByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMGUIDANDNUMSBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Int32 GetItemNumByTagMainPack_1(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUMBYTAGMAINPACK_1_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* GetItemsByBackPackType_1(::Proto::BackPackType BE0344D796253124)
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMSBYBACKPACKTYPE_1_OFFSET))(this, BE0344D796253124);
		}

		::miHoYo::HYG::ItemChangeData* GetCurFrameItemChangeData()
		{
			return ((::miHoYo::HYG::ItemChangeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETCURFRAMEITEMCHANGEDATA_OFFSET))(this);
		}

		::System::Void SetCoinNegativeCount(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32 BFC9F2C99CD91196)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETCOINNEGATIVECOUNT_OFFSET))(this, B02D9A54DB0AAF1A, BFC9F2C99CD91196);
		}

		::miHoYo::HYG::VirtualStackBase* GetStackByItemGuid(::System::UInt64 F22A32D352CEE68A)
		{
			return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETSTACKBYITEMGUID_OFFSET))(this, F22A32D352CEE68A);
		}

		::System::Void MockAddItem(::System::UInt32 A798D77589A1327C, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_MOCKADDITEM_OFFSET))(this, A798D77589A1327C, A8641AFB2F850245);
		}

		::System::Void SetSubmitTaskId(::System::UInt32 E4E28AFF57F21B8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_SETSUBMITTASKID_OFFSET))(this, E4E28AFF57F21B8A);
		}

		::System::Int32 GetItemNum(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PACKETDATA_GETITEMNUM_OFFSET))(this, F6551991E808B202);
		}
	};
}
