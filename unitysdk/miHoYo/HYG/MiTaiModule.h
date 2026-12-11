#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseGroupCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDesignReqCfg.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FurnitureRegionDyeingInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseServerCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFurScoreCriteriaCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcScoreComponentCapCfg.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/RuntimeEICEntityEditHandler_RuntimeEditEntity.h"
#include "unitysdk/miHoYo/HYG/MiTaiModule_FurnitureScoreEntry.h"
#include "unitysdk/miHoYo/HYG/MiTaiModule_OrderSatisfactionResult.h"
#include "unitysdk/miHoYo/HYG/MiTaiModule_RequirementSatisfaction.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class ChangeHouseColorRsp; }
namespace Proto { class CoBuildRecord; }
namespace Proto { class CommitMitaiDecorationOrderRsp; }
namespace Proto { class CommitPlayerHomeScoreRsp; }
namespace Proto { class EntityData; }
namespace Proto { class FurnitureRegionDyeingInfo; }
namespace Proto { class HomeDecorationOrderReleaseNotify; }
namespace Proto { class HouseOrder; }
namespace Proto { class Item; }
namespace Proto { class MiTaiOrderUpdateNotify; }
namespace Proto { class MitaiDecorationOrder; }
namespace Proto { class MitaiOrderPurchaseSavingRsp; }
namespace Proto { class PlaceMitaiDecorationOrderRsp; }
namespace Proto { class PlayerHomeLevelHistory; }
namespace Proto { class SaveMitaiDecorationOrderReq; }
namespace Proto { class SycMitaiDecorationOrderNotify; }
namespace Proto { class SyncMiTaiOrderNotify; }
namespace Proto { class SyncPlayerHomeScoreNotify; }
namespace Proto { class TryDepositMaterialRsp; }
namespace Proto { class TryEvaluatePlayerHomeScoreRsp; }
namespace Proto { class TryPlaceMiTaiOrderRsp; }
namespace Proto { class UpdateMitaiDecorationOrderNotify; }
namespace Proto { class ViewMiTaiOrderRsp; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class MiTaiModule_EvaluateResultCache; }
namespace miHoYo::HYG { class MiTaiModule_EvaluateResultEvaluationItem; }
namespace miHoYo::HYG { class MiTaiModule_RoomEvaluateResult; }
namespace miHoYo::HYG { class TrackingData; }

#define MIHOYO_HYG_MITAIMODULE_ADDPENDINGVFXORDER_OFFSET UNITYSDK_OFFSET(0x85CCD90)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITUREBESTCHOICESCORE_1_OFFSET UNITYSDK_OFFSET(0x85D7940)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITUREBESTCHOICESCORE_OFFSET UNITYSDK_OFFSET(0x85D4410)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURECOZYSCORE_1_OFFSET UNITYSDK_OFFSET(0x85C62A0)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURECOZYSCORE_OFFSET UNITYSDK_OFFSET(0x85B94C0)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCORETIPS_OFFSET UNITYSDK_OFFSET(0x85D7320)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCOREWITHRUNTIMEEDITENTITIES_OFFSET UNITYSDK_OFFSET(0x85C5A30)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCOREWITHRUNTIMEENTITIES_OFFSET UNITYSDK_OFFSET(0x85CDB80)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCORE_OFFSET UNITYSDK_OFFSET(0x85B8D50)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESTYLESCORE_1_OFFSET UNITYSDK_OFFSET(0x85BA400)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESTYLESCORE_OFFSET UNITYSDK_OFFSET(0x85BF140)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESUPPLEMENTARYSCORE_1_OFFSET UNITYSDK_OFFSET(0x85D3BD0)
#define MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESUPPLEMENTARYSCORE_OFFSET UNITYSDK_OFFSET(0x85BAB70)
#define MIHOYO_HYG_MITAIMODULE_CHECKEVALUATETIME_OFFSET UNITYSDK_OFFSET(0x85C11F0)
#define MIHOYO_HYG_MITAIMODULE_CHECKONEORDERCONDITIONWITHFURNITUREIDLIST_OFFSET UNITYSDK_OFFSET(0x85C80C0)
#define MIHOYO_HYG_MITAIMODULE_CHECKONEORDERCONDITION_OFFSET UNITYSDK_OFFSET(0x85D40C0)
#define MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHFURNITUREENTITIES_OFFSET UNITYSDK_OFFSET(0x85BEA10)
#define MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHFURNITUREIDLIST_OFFSET UNITYSDK_OFFSET(0x85C3E50)
#define MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHRUNTIMEEDITENTITIES_OFFSET UNITYSDK_OFFSET(0x85C3AF0)
#define MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITION_OFFSET UNITYSDK_OFFSET(0x85C51E0)
#define MIHOYO_HYG_MITAIMODULE_CHECKORDERWITHALLFURNSINCURRENTROOM_OFFSET UNITYSDK_OFFSET(0x85BE230)
#define MIHOYO_HYG_MITAIMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x85D7CB0)
#define MIHOYO_HYG_MITAIMODULE_CLEARPENDINGACCEPTPHOTO_OFFSET UNITYSDK_OFFSET(0x85C3670)
#define MIHOYO_HYG_MITAIMODULE_COLLECTDYETAGID_OFFSET UNITYSDK_OFFSET(0x85C5D20)
#define MIHOYO_HYG_MITAIMODULE_COMMITMITAIDECORATIONORDER_OFFSET UNITYSDK_OFFSET(0x85B7A40)
#define MIHOYO_HYG_MITAIMODULE_COMMITPLAYERHOMESCORE_OFFSET UNITYSDK_OFFSET(0x85C0CA0)
#define MIHOYO_HYG_MITAIMODULE_COMPAREEVALUATIONITEM_OFFSET UNITYSDK_OFFSET(0x85CE4A0)
#define MIHOYO_HYG_MITAIMODULE_CONTAINSCONFIGID_OFFSET UNITYSDK_OFFSET(0x85CB9F0)
#define MIHOYO_HYG_MITAIMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x85BF4A0)
#define MIHOYO_HYG_MITAIMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x85CCE50)
#define MIHOYO_HYG_MITAIMODULE_DOESITEMMATCHREQUIREMENT_OFFSET UNITYSDK_OFFSET(0x85CE900)
#define MIHOYO_HYG_MITAIMODULE_FINDORDER_OFFSET UNITYSDK_OFFSET(0x85B78F0)
#define MIHOYO_HYG_MITAIMODULE_FURNITUREHASTAG_OFFSET UNITYSDK_OFFSET(0x85C2A90)
#define MIHOYO_HYG_MITAIMODULE_GETACTIVEORDERBYGLOBALID_OFFSET UNITYSDK_OFFSET(0x85C94D0)
#define MIHOYO_HYG_MITAIMODULE_GETACTIVEORDEROFGROUP_OFFSET UNITYSDK_OFFSET(0x85CD5F0)
#define MIHOYO_HYG_MITAIMODULE_GETBASESCORE_OFFSET UNITYSDK_OFFSET(0x85BB4D0)
#define MIHOYO_HYG_MITAIMODULE_GETCOBUILDRECORDLISTBYNPCID_OFFSET UNITYSDK_OFFSET(0x85C1A40)
#define MIHOYO_HYG_MITAIMODULE_GETCOBUILDRECORDLIST_OFFSET UNITYSDK_OFFSET(0x85C2BD0)
#define MIHOYO_HYG_MITAIMODULE_GETCOMPONENTCAPPEDSCORE_1_OFFSET UNITYSDK_OFFSET(0x85D75F0)
#define MIHOYO_HYG_MITAIMODULE_GETCOMPONENTCAPPEDSCORE_OFFSET UNITYSDK_OFFSET(0x85BAF40)
#define MIHOYO_HYG_MITAIMODULE_GETDYETAGIDS_1_OFFSET UNITYSDK_OFFSET(0x85C9820)
#define MIHOYO_HYG_MITAIMODULE_GETDYETAGIDS_OFFSET UNITYSDK_OFFSET(0x85B84E0)
#define MIHOYO_HYG_MITAIMODULE_GETENTITYDYETAGIDS_OFFSET UNITYSDK_OFFSET(0x85B8420)
#define MIHOYO_HYG_MITAIMODULE_GETEVALUATERESULT_OFFSET UNITYSDK_OFFSET(0x85C58D0)
#define MIHOYO_HYG_MITAIMODULE_GETFINETUNINGSCOREBYTOTALCOUNT_OFFSET UNITYSDK_OFFSET(0x85CF910)
#define MIHOYO_HYG_MITAIMODULE_GETFINETUNINGSCORE_OFFSET UNITYSDK_OFFSET(0x85C6370)
#define MIHOYO_HYG_MITAIMODULE_GETFIRSTHOUSEORDERCFGBYNPC_OFFSET UNITYSDK_OFFSET(0x85D2F10)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITUREENTITIESINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0x85C1330)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITUREMAP_OFFSET UNITYSDK_OFFSET(0x85D3980)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESCOREENTRYMAP_1_OFFSET UNITYSDK_OFFSET(0x85CDD60)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESCOREENTRYMAP_OFFSET UNITYSDK_OFFSET(0x85B8F30)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_1_OFFSET UNITYSDK_OFFSET(0x85D2370)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_2_OFFSET UNITYSDK_OFFSET(0x85D3CA0)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_3_OFFSET UNITYSDK_OFFSET(0x85D6EB0)
#define MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_OFFSET UNITYSDK_OFFSET(0x85C61D0)
#define MIHOYO_HYG_MITAIMODULE_GETHIGHESTRANKCOMPLETEDORDEROFGROUP_OFFSET UNITYSDK_OFFSET(0x85C9A40)
#define MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYGROUPID_OFFSET UNITYSDK_OFFSET(0x85B86F0)
#define MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYSCENEID_OFFSET UNITYSDK_OFFSET(0x85BB200)
#define MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYSCENEINFO_OFFSET UNITYSDK_OFFSET(0x85D51E0)
#define MIHOYO_HYG_MITAIMODULE_GETHOUSEGROUPCFGBYNPCID_OFFSET UNITYSDK_OFFSET(0x85D10E0)
#define MIHOYO_HYG_MITAIMODULE_GETHOUSEORDERREQLIST_OFFSET UNITYSDK_OFFSET(0x85C7A00)
#define MIHOYO_HYG_MITAIMODULE_GETMITAIAPPMINEPANELORDERLIST_OFFSET UNITYSDK_OFFSET(0x85CBFA0)
#define MIHOYO_HYG_MITAIMODULE_GETMITAIAPPORDERPANELORDERLIST_OFFSET UNITYSDK_OFFSET(0x85D4C70)
#define MIHOYO_HYG_MITAIMODULE_GETMITAIEVALUATIONDESCRIBECOUNT_OFFSET UNITYSDK_OFFSET(0x85CEFC0)
#define MIHOYO_HYG_MITAIMODULE_GETMITAIEVALUATIONSUGGESTCOUNT_OFFSET UNITYSDK_OFFSET(0x85BD1B0)
#define MIHOYO_HYG_MITAIMODULE_GETMITAIORDERPANELDATALIST_OFFSET UNITYSDK_OFFSET(0x85BBBE0)
#define MIHOYO_HYG_MITAIMODULE_GETMITAISCOREINTERVAL_OFFSET UNITYSDK_OFFSET(0x85C0F20)
#define MIHOYO_HYG_MITAIMODULE_GETMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x85C37E0)
#define MIHOYO_HYG_MITAIMODULE_GETORDERBYHOUSEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x85C8B60)
#define MIHOYO_HYG_MITAIMODULE_GETORDERBYID_OFFSET UNITYSDK_OFFSET(0x85D0F70)
#define MIHOYO_HYG_MITAIMODULE_GETORDERBYSCENEINFO_OFFSET UNITYSDK_OFFSET(0x85D55C0)
#define MIHOYO_HYG_MITAIMODULE_GETROOMEVALUATERESULT_OFFSET UNITYSDK_OFFSET(0x85C7250)
#define MIHOYO_HYG_MITAIMODULE_GETROOMHIGHESTPRIORITYEVALUATION_OFFSET UNITYSDK_OFFSET(0x85C7180)
#define MIHOYO_HYG_MITAIMODULE_GETROOMLOWESTPRIORITYEVALUATION_OFFSET UNITYSDK_OFFSET(0x85CBB80)
#define MIHOYO_HYG_MITAIMODULE_GETRUNTIMEEDITENTITYDYETAGIDS_OFFSET UNITYSDK_OFFSET(0x85C6020)
#define MIHOYO_HYG_MITAIMODULE_GETSCORELEVELUNLOCKEDTIME_OFFSET UNITYSDK_OFFSET(0x85BE0A0)
#define MIHOYO_HYG_MITAIMODULE_GETTRACKINFOFORCOBUILD_OFFSET UNITYSDK_OFFSET(0x85CFD10)
#define MIHOYO_HYG_MITAIMODULE_GETTRACKINFOFORMIYOUZHU_OFFSET UNITYSDK_OFFSET(0x85C9D40)
#define MIHOYO_HYG_MITAIMODULE_GET_CUREVALUATEPLAYERHOMESCOREDATA_OFFSET UNITYSDK_OFFSET(0x85CB770)
#define MIHOYO_HYG_MITAIMODULE_GET_CURORDER_OFFSET UNITYSDK_OFFSET(0x85BBB40)
#define MIHOYO_HYG_MITAIMODULE_GET_DAILYCOMMITSCORECOUNT_OFFSET UNITYSDK_OFFSET(0x85D7D60)
#define MIHOYO_HYG_MITAIMODULE_GET_EXTRAREQCONFIGIDS_OFFSET UNITYSDK_OFFSET(0x85C8B40)
#define MIHOYO_HYG_MITAIMODULE_GET_EXTRAREQTAGS_OFFSET UNITYSDK_OFFSET(0x85BE220)
#define MIHOYO_HYG_MITAIMODULE_GET_HISTORYMAXSCORE_OFFSET UNITYSDK_OFFSET(0x85D2260)
#define MIHOYO_HYG_MITAIMODULE_GET_LASTPLACEDMITAIORDERID_OFFSET UNITYSDK_OFFSET(0x85C8B50)
#define MIHOYO_HYG_MITAIMODULE_GET_MOSTRECENTSCORE_OFFSET UNITYSDK_OFFSET(0x85BE210)
#define MIHOYO_HYG_MITAIMODULE_GET_ORDERLIST_OFFSET UNITYSDK_OFFSET(0x85D4800)
#define MIHOYO_HYG_MITAIMODULE_GET_ORDERSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x85D7EE0)
#define MIHOYO_HYG_MITAIMODULE_GET_ORDERS_OFFSET UNITYSDK_OFFSET(0x85D4810)
#define MIHOYO_HYG_MITAIMODULE_GET_PREVORDER_OFFSET UNITYSDK_OFFSET(0x85C4750)
#define MIHOYO_HYG_MITAIMODULE_GET_QUANTITYPOSITIVETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x85B8200)
#define MIHOYO_HYG_MITAIMODULE_GET_TRYEVALUATIONSCORE_OFFSET UNITYSDK_OFFSET(0x85D4390)
#define MIHOYO_HYG_MITAIMODULE_HASMATERIALSTOTRACK_OFFSET UNITYSDK_OFFSET(0x85C8F90)
#define MIHOYO_HYG_MITAIMODULE_HASUNLOCKEDFURNITURE_OFFSET UNITYSDK_OFFSET(0x85D4AB0)
#define MIHOYO_HYG_MITAIMODULE_INITEVALUATERESULTCACHE_OFFSET UNITYSDK_OFFSET(0x85BB2A0)
#define MIHOYO_HYG_MITAIMODULE_INITEXCELDATA_OFFSET UNITYSDK_OFFSET(0x85BFCA0)
#define MIHOYO_HYG_MITAIMODULE_INITROOMEVALUATIONITEMS_OFFSET UNITYSDK_OFFSET(0x85CAED0)
#define MIHOYO_HYG_MITAIMODULE_ISCURRENTSCENEMITAIDECORATION_OFFSET UNITYSDK_OFFSET(0x85C6DC0)
#define MIHOYO_HYG_MITAIMODULE_ISFURNITUREMATCHFINETUNINGREQ_OFFSET UNITYSDK_OFFSET(0x85C2450)
#define MIHOYO_HYG_MITAIMODULE_ISORDERCOSTREQUIREMENTMET_OFFSET UNITYSDK_OFFSET(0x85BC200)
#define MIHOYO_HYG_MITAIMODULE_ISSCOREOVERSTARLEVEL_OFFSET UNITYSDK_OFFSET(0x85D1C60)
#define MIHOYO_HYG_MITAIMODULE_ONALLOCCUPYDATAREBUILTFORDECORATION_OFFSET UNITYSDK_OFFSET(0x85D38C0)
#define MIHOYO_HYG_MITAIMODULE_ONBAGITEMNOTIFY_OFFSET UNITYSDK_OFFSET(0x85D21C0)
#define MIHOYO_HYG_MITAIMODULE_ONENTERRUNTIMEEDITMODE_OFFSET UNITYSDK_OFFSET(0x85C4C00)
#define MIHOYO_HYG_MITAIMODULE_ONEXITRUNTIMEEDITMODE_OFFSET UNITYSDK_OFFSET(0x85CECE0)
#define MIHOYO_HYG_MITAIMODULE_ONMITAIORDERUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0x85D3D80)
#define MIHOYO_HYG_MITAIMODULE_ONRELEASEMITAIDECORATIONORDERNOTIFY_OFFSET UNITYSDK_OFFSET(0x85D7EF0)
#define MIHOYO_HYG_MITAIMODULE_ONSCENETRANSPORTFAILED_OFFSET UNITYSDK_OFFSET(0x85D1980)
#define MIHOYO_HYG_MITAIMODULE_ONSYCMITAIDECORATIONORDERNOTIFY_OFFSET UNITYSDK_OFFSET(0x85D4B50)
#define MIHOYO_HYG_MITAIMODULE_ONSYNCMITAIORDERNOTIFY_OFFSET UNITYSDK_OFFSET(0x85D2270)
#define MIHOYO_HYG_MITAIMODULE_ONSYNCPLAYERHOMESCORENOTIFY_OFFSET UNITYSDK_OFFSET(0x85D8070)
#define MIHOYO_HYG_MITAIMODULE_ONUPDATEMITAIDECORATIONORDERNOTIFY_OFFSET UNITYSDK_OFFSET(0x85D7A10)
#define MIHOYO_HYG_MITAIMODULE_PLACEMITAIDECORATIONORDER_OFFSET UNITYSDK_OFFSET(0x85C5AF0)
#define MIHOYO_HYG_MITAIMODULE_PLAYMITAIPLAYERGETITEMANIM_OFFSET UNITYSDK_OFFSET(0x85D1200)
#define MIHOYO_HYG_MITAIMODULE_REFRESHEXTRAREQCACHE_OFFSET UNITYSDK_OFFSET(0x85CC470)
#define MIHOYO_HYG_MITAIMODULE_REFRESHORDERSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x85C47F0)
#define MIHOYO_HYG_MITAIMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x85BF570)
#define MIHOYO_HYG_MITAIMODULE_REGISTERNPCHOUSEMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x85BF960)
#define MIHOYO_HYG_MITAIMODULE_REGISTERSCENEOCCUPYLISTENERS_OFFSET UNITYSDK_OFFSET(0x85BEF90)
#define MIHOYO_HYG_MITAIMODULE_RELEASEDECORATIONOCCUPY_OFFSET UNITYSDK_OFFSET(0x85CED80)
#define MIHOYO_HYG_MITAIMODULE_SAVEEVALUATERESULT_OFFSET UNITYSDK_OFFSET(0x85D6F90)
#define MIHOYO_HYG_MITAIMODULE_SAVEMITAIDECORATIONORDER_OFFSET UNITYSDK_OFFSET(0x85C0A70)
#define MIHOYO_HYG_MITAIMODULE_SAVEORDERPURCHASE_OFFSET UNITYSDK_OFFSET(0x85D1550)
#define MIHOYO_HYG_MITAIMODULE_SENDCHANGEHOUSECOLORREQ_OFFSET UNITYSDK_OFFSET(0x85BF210)
#define MIHOYO_HYG_MITAIMODULE_SETPENDINGACCEPTPHOTO_OFFSET UNITYSDK_OFFSET(0x85D7D70)
#define MIHOYO_HYG_MITAIMODULE_SETTLEMITAIDECORATIONORDER_OFFSET UNITYSDK_OFFSET(0x85D4820)
#define MIHOYO_HYG_MITAIMODULE_SET_CUREVALUATEPLAYERHOMESCOREDATA_OFFSET UNITYSDK_OFFSET(0x85BE030)
#define MIHOYO_HYG_MITAIMODULE_SET_CURORDER_OFFSET UNITYSDK_OFFSET(0x85D43A0)
#define MIHOYO_HYG_MITAIMODULE_SET_DAILYCOMMITSCORECOUNT_OFFSET UNITYSDK_OFFSET(0x85D8060)
#define MIHOYO_HYG_MITAIMODULE_SET_LASTPLACEDMITAIORDERID_OFFSET UNITYSDK_OFFSET(0x85BD1A0)
#define MIHOYO_HYG_MITAIMODULE_SET_ORDERS_OFFSET UNITYSDK_OFFSET(0x85D10D0)
#define MIHOYO_HYG_MITAIMODULE_SET_PREVORDER_OFFSET UNITYSDK_OFFSET(0x85D2EA0)
#define MIHOYO_HYG_MITAIMODULE_SHOULDPLAYVFXANDCONSUME_OFFSET UNITYSDK_OFFSET(0x85D2DC0)
#define MIHOYO_HYG_MITAIMODULE_TAKEPENDINGACCEPTPHOTO_OFFSET UNITYSDK_OFFSET(0x85D7890)
#define MIHOYO_HYG_MITAIMODULE_TOSORTEDTAGIDS_OFFSET UNITYSDK_OFFSET(0x85C5EF0)
#define MIHOYO_HYG_MITAIMODULE_TRYDEPOSITMATERIAL_OFFSET UNITYSDK_OFFSET(0x85D12A0)
#define MIHOYO_HYG_MITAIMODULE_TRYENTERDECORATIONOCCUPY_OFFSET UNITYSDK_OFFSET(0x85C4CA0)
#define MIHOYO_HYG_MITAIMODULE_TRYEVALUATEPLAYERHOMESCORE_OFFSET UNITYSDK_OFFSET(0x85C7710)
#define MIHOYO_HYG_MITAIMODULE_TRYGETSCENEINFOBYHOUSEENTITYGUID_OFFSET UNITYSDK_OFFSET(0x85D17B0)
#define MIHOYO_HYG_MITAIMODULE_TRYPLACEMITAIORDER_OFFSET UNITYSDK_OFFSET(0x85CD8E0)
#define MIHOYO_HYG_MITAIMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x85CD1E0)
#define MIHOYO_HYG_MITAIMODULE_UNREGISTERNPCHOUSEMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x85B7E90)
#define MIHOYO_HYG_MITAIMODULE_UNREGISTERSCENEOCCUPYLISTENERS_OFFSET UNITYSDK_OFFSET(0x85CD030)
#define MIHOYO_HYG_MITAIMODULE_UPDATELEVELHISTORY_OFFSET UNITYSDK_OFFSET(0x85B7CD0)
#define MIHOYO_HYG_MITAIMODULE_VIEWMITAIORDER_OFFSET UNITYSDK_OFFSET(0x85C4F40)
#define MIHOYO_HYG_MITAIMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x85C6F90)
#define MIHOYO_HYG_MITAIMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x85C0F10)
#define MIHOYO_HYG_MITAIMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x85D38B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiTaiModule_TypeDefinitionIndex = 158;

	class MiTaiModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		// static const ::System::Int32 MaxEvaluateTimes = 0x7FFFFFFF; // 0x0
		// static const ::System::Single MiTaiScoreInterval; // 0x0
		// static const ::System::Int32 DefaultQuantityPositiveThreshold = 0xC0; // 0x0
		::HYGProtoTool::ProtoRef_1<::Proto::TryEvaluatePlayerHomeScoreRsp*> _curEvaluatePlayerHomeScoreDataRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BHouseGroupCfg>* _houseGroupCfgTable; // 0x20
		::HYGProtoTool::ProtoRef_1<::Proto::MitaiDecorationOrder*> _prevOrderRef; // 0x28
		::System::Byte _padding1[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _roomEvaluateResults; // 0x38
		::System::Collections::Generic::List_1<::System::UInt32>* _extraReqTags; // 0x40
		::System::Collections::Generic::List_1<::System::UInt32>* _orderStyleTags; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _globalIdToGroupIds; // 0x50
		::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>* _orderList; // 0x58
		::HYGProtoTool::ProtoList_1<::Proto::MitaiDecorationOrder*>* _orders_k__BackingField; // 0x60
		::HYGProtoTool::ProtoRef_1<::Proto::MitaiDecorationOrder*> _curOrderRef; // 0x68
		::System::Byte _padding2[0x8];
		::System::Collections::Generic::List_1<::System::UInt32>* _extraReqConfigIds; // 0x78
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _pendingVFXOrderIds; // 0x80
		::HYGProtoTool::ProtoList_1<::Proto::PlayerHomeLevelHistory*>* scoreLevelHistories; // 0x88
		::System::Collections::Generic::List_1<::System::Object*>* _evaluateResultCaches; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*>* _cachedOrderDesignReqLists; // 0x98
		::UnityEngine::Texture2D* _pendingAcceptPhoto; // 0xA0
		::System::UInt32 _dailyCommitScoreCount_k__BackingField; // 0xA8
		::System::Boolean orderExceedCount; // 0xAC
		::System::Boolean orderMissingEssentials; // 0xAD
		::System::Boolean _holdingDecorationOccupy; // 0xAE
		::System::Boolean orderMissingCount; // 0xAF
		::System::Int64 _lastEvaluationTimestamp; // 0xB0
		::System::UInt32 _tryEvaluationScore; // 0xB8
		::System::UInt32 _LastPlacedMiTaiOrderId_k__BackingField; // 0xBC
		::System::UInt32 _mostRecentScore; // 0xC0
		::System::UInt32 _historyMaxScore; // 0xC4
		::System::Int32 evaluateBranchCache; // 0xC8
		::System::UInt32 _decorationOccupySceneId; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE__CTOR_OFFSET))(this);
		}

		::Proto::MitaiDecorationOrder* FindOrder(::System::UInt32 A798D77589A1327C)
		{
			return ((::Proto::MitaiDecorationOrder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FINDORDER_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void CommitMitaiDecorationOrder(::System::UInt32 EB24717E1A9C4785, ::System::Action_1<::Proto::CommitMitaiDecorationOrderRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Proto::CommitMitaiDecorationOrderRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_COMMITMITAIDECORATIONORDER_OFFSET))(this, EB24717E1A9C4785, B3D271288425E9AB);
		}

		::System::Void UpdateLevelHistory(::Proto::PlayerHomeLevelHistory* FB2D4C02427E55CE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHomeLevelHistory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_UPDATELEVELHISTORY_OFFSET))(this, FB2D4C02427E55CE);
		}

		::System::Void UnregisterNpcHouseMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_UNREGISTERNPCHOUSEMSGHANDLER_OFFSET))(this);
		}

		static ::System::Int32 get_QuantityPositiveThreshold()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_QUANTITYPOSITIVETHRESHOLD_OFFSET))();
		}

		static ::Il2CppArray<::System::UInt32>* GetEntityDyeTagIds(::Proto::EntityData* B2C042A9F6C6F92D)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETENTITYDYETAGIDS_OFFSET))(B2C042A9F6C6F92D);
		}

		::System::UInt64 GetHouseEntityGuidByGroupId(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYGROUPID_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Single CalculateFurnitureScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCORE_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		static ::System::UInt64 GetHouseEntityGuidBySceneId(::System::UInt32 B7B1DD6A2D7BC6EC)
		{
			return ((::System::UInt64(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYSCENEID_OFFSET))(B7B1DD6A2D7BC6EC);
		}

		::System::Void InitEvaluateResultCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_INITEVALUATERESULTCACHE_OFFSET))(this);
		}

		::System::Int32 GetBaseScore(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg A9FF222B598023D1, ::System::UInt32 F43DDF3D71D8689D)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETBASESCORE_OFFSET))(this, A9FF222B598023D1, F43DDF3D71D8689D);
		}

		::Proto::MitaiDecorationOrder* get_curOrder()
		{
			return ((::Proto::MitaiDecorationOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_CURORDER_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>* GetMiTaiOrderPanelDataList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAIORDERPANELDATALIST_OFFSET))(this);
		}

		::System::Void set_LastPlacedMiTaiOrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_LASTPLACEDMITAIORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetMiTaiEvaluationSuggestCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAIEVALUATIONSUGGESTCOUNT_OFFSET))(this);
		}

		::System::Void set_curEvaluatePlayerHomeScoreData(::Proto::TryEvaluatePlayerHomeScoreRsp* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_CUREVALUATEPLAYERHOMESCOREDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 GetScoreLevelUnlockedTime(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETSCORELEVELUNLOCKEDTIME_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::UInt32 get_mostRecentScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_MOSTRECENTSCORE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_ExtraReqTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_EXTRAREQTAGS_OFFSET))(this);
		}

		::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult CheckOrderWithAllFurnsInCurrentRoom(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C)
		{
			return ((::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKORDERWITHALLFURNSINCURRENTROOM_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void RegisterSceneOccupyListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REGISTERSCENEOCCUPYLISTENERS_OFFSET))(this);
		}

		::System::Single CalculateFurnitureStyleScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESTYLESCORE_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Void SendChangeHouseColorReq(::System::UInt32 EB24717E1A9C4785, ::System::UInt32 EAED615C2F9B180C, ::System::Action_1<::Proto::ChangeHouseColorRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::Proto::ChangeHouseColorRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SENDCHANGEHOUSECOLORREQ_OFFSET))(this, EB24717E1A9C4785, EAED615C2F9B180C, B3D271288425E9AB);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CREATE_OFFSET))(this);
		}

		::System::Void SaveMitaiDecorationOrder(::System::UInt32 EB24717E1A9C4785, ::System::Action_1<::Proto::SaveMitaiDecorationOrderReq*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Proto::SaveMitaiDecorationOrderReq*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SAVEMITAIDECORATIONORDER_OFFSET))(this, EB24717E1A9C4785, B3D271288425E9AB);
		}

		::System::Void CommitPlayerHomeScore(::System::Action_1<::Proto::CommitPlayerHomeScoreRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::Proto::CommitPlayerHomeScoreRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_COMMITPLAYERHOMESCORE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void InitExcelData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_INITEXCELDATA_OFFSET))(this);
		}

		::System::Single GetMiTaiScoreInterval()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAISCOREINTERVAL_OFFSET))(this);
		}

		::System::Single CheckEvaluateTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKEVALUATETIME_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* GetFurnitureEntitiesInCurrentScene()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITUREENTITIESINCURRENTSCENE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::CoBuildRecord*>* GetCoBuildRecordListByNpcId(::Proto::HouseOrder* B19C2ED150CD1A7C)
		{
			return ((::System::Collections::Generic::List_1<::Proto::CoBuildRecord*>*(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETCOBUILDRECORDLISTBYNPCID_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Boolean IsFurnitureMatchFineTuningReq(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg A9FF222B598023D1, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>* A7ACE70EB728699B, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ISFURNITUREMATCHFINETUNINGREQ_OFFSET))(this, A9FF222B598023D1, A7ACE70EB728699B, A01AB0D7C9C0C53B);
		}

		::System::Collections::Generic::List_1<::Proto::CoBuildRecord*>* GetCoBuildRecordList(::Proto::HouseOrder* B19C2ED150CD1A7C)
		{
			return ((::System::Collections::Generic::List_1<::Proto::CoBuildRecord*>*(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETCOBUILDRECORDLIST_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::System::Void ClearPendingAcceptPhoto()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CLEARPENDINGACCEPTPHOTO_OFFSET))(this);
		}

		::System::Single CalculateFurnitureCozyScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURECOZYSCORE_OFFSET))(this, B19C2ED150CD1A7C, E68EE1442F056476);
		}

		::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult CheckOrderConditionWithRuntimeEditEntities(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* B2A49A56A0648839)
		{
			return ((::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHRUNTIMEEDITENTITIES_OFFSET))(this, B19C2ED150CD1A7C, B2A49A56A0648839);
		}

		::Proto::MitaiDecorationOrder* get_prevOrder()
		{
			return ((::Proto::MitaiDecorationOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_PREVORDER_OFFSET))(this);
		}

		::System::Void RefreshOrderStyleTags()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REFRESHORDERSTYLETAGS_OFFSET))(this);
		}

		::System::Void OnEnterRuntimeEditMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONENTERRUNTIMEEDITMODE_OFFSET))(this);
		}

		::System::Void ViewMiTaiOrder(::System::UInt32 ACEE1142FD700270, ::System::UInt32 F91819856C862CCF, ::System::Action_1<::Proto::ViewMiTaiOrderRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::Proto::ViewMiTaiOrderRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_VIEWMITAIORDER_OFFSET))(this, ACEE1142FD700270, F91819856C862CCF, B3D271288425E9AB);
		}

		static ::System::Boolean FurnitureHasTag(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry A01AB0D7C9C0C53B, ::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_FURNITUREHASTAG_OFFSET))(A01AB0D7C9C0C53B, AF861BD530DB4C30);
		}

		::System::Single GetComponentCappedScore(::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>* B846E159C4626996, ::System::Single E73BCB5740857E1A)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETCOMPONENTCAPPEDSCORE_OFFSET))(this, B846E159C4626996, E73BCB5740857E1A);
		}

		::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult CheckOrderCondition(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C)
		{
			return ((::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITION_OFFSET))(this, B19C2ED150CD1A7C);
		}

		::miHoYo::HYG::MiTaiModule_EvaluateResultCache* GetEvaluateResult(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::MiTaiModule_EvaluateResultCache*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETEVALUATERESULT_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Single CalculateFurnitureScoreWithRuntimeEditEntities(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCOREWITHRUNTIMEEDITENTITIES_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Void PlaceMitaiDecorationOrder(::System::UInt32 EB24717E1A9C4785, ::System::Action_1<::Proto::PlaceMitaiDecorationOrderRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::Proto::PlaceMitaiDecorationOrderRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_PLACEMITAIDECORATIONORDER_OFFSET))(this, EB24717E1A9C4785, B3D271288425E9AB);
		}

		static ::Il2CppArray<::System::UInt32>* GetDyeTagIds(::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>* BC5A76ACC4E7DA56)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::FurnitureRegionDyeingInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETDYETAGIDS_OFFSET))(BC5A76ACC4E7DA56);
		}

		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* GetFurnitureScoreEntryMap(::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESCOREENTRYMAP_OFFSET))(this, E3F0046FD36CD0DA);
		}

		::System::Single GetFurnitureStyleScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Single CalculateFurnitureCozyScore_1(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURECOZYSCORE_1_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Single GetFineTuningScore(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg A9FF222B598023D1, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>* A7ACE70EB728699B, ::System::UInt32 F43DDF3D71D8689D, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFINETUNINGSCORE_OFFSET))(this, A9FF222B598023D1, A7ACE70EB728699B, F43DDF3D71D8689D, A8641AFB2F850245);
		}

		::System::Void TryEnterDecorationOccupy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TRYENTERDECORATIONOCCUPY_OFFSET))(this);
		}

		::System::String* GetRoomHighestPriorityEvaluation(::System::UInt64 AF28EA4692C9BF6C)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETROOMHIGHESTPRIORITYEVALUATION_OFFSET))(this, AF28EA4692C9BF6C);
		}

		::System::Int32 TryEvaluatePLayerHomeScore(::System::Action_1<::Proto::TryEvaluatePlayerHomeScoreRsp*>* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Action_1<::Proto::TryEvaluatePlayerHomeScoreRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TRYEVALUATEPLAYERHOMESCORE_OFFSET))(this, B3D271288425E9AB);
		}

		::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult CheckOrderConditionWithFurnitureIdList(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::UInt32>* B833F0D886B9B9DC)
		{
			return ((::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHFURNITUREIDLIST_OFFSET))(this, B19C2ED150CD1A7C, B833F0D886B9B9DC);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_ExtraReqConfigIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_EXTRAREQCONFIGIDS_OFFSET))(this);
		}

		::System::UInt32 get_LastPlacedMiTaiOrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_LASTPLACEDMITAIORDERID_OFFSET))(this);
		}

		::Proto::HouseOrder* GetOrderByHouseEntityGuid(::System::UInt64 B3AFD7874594DE33)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETORDERBYHOUSEENTITYGUID_OFFSET))(this, B3AFD7874594DE33);
		}

		::System::Boolean HasMaterialsToTrack(::Proto::HouseOrder* B19C2ED150CD1A7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_HASMATERIALSTOTRACK_OFFSET))(this, B19C2ED150CD1A7C);
		}

		static ::Il2CppArray<::System::UInt32>* ToSortedTagIds(::System::Collections::Generic::HashSet_1<::System::UInt32>* EA4F97DD668BF1E6)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TOSORTEDTAGIDS_OFFSET))(EA4F97DD668BF1E6);
		}

		::Proto::HouseOrder* GetActiveOrderByGlobalId(::System::UInt32 B58D98BB61BB6A2A)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETACTIVEORDERBYGLOBALID_OFFSET))(this, B58D98BB61BB6A2A);
		}

		static ::Il2CppArray<::System::UInt32>* GetDyeTagIds_1(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper>* BC5A76ACC4E7DA56)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::DataWrapper::FurnitureRegionDyeingInfoWrapper>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETDYETAGIDS_1_OFFSET))(BC5A76ACC4E7DA56);
		}

		::Proto::HouseOrder* GetHighestRankCompletedOrderOfGroup(::System::UInt32 ACEE1142FD700270)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHIGHESTRANKCOMPLETEDORDEROFGROUP_OFFSET))(this, ACEE1142FD700270);
		}

		::miHoYo::HYG::TrackingData* GetTrackInfoForMiYouZhu(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETTRACKINFOFORMIYOUZHU_OFFSET))(this, EB24717E1A9C4785);
		}

		::System::Void InitRoomEvaluationItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_INITROOMEVALUATIONITEMS_OFFSET))(this);
		}

		static ::System::Boolean ContainsConfigId(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CONTAINSCONFIGID_OFFSET))(E68EE1442F056476, A798D77589A1327C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>* GetHouseOrderReqList(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcDesignReqCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHOUSEORDERREQLIST_OFFSET))(this, EB24717E1A9C4785);
		}

		::System::String* GetRoomLowestPriorityEvaluation(::System::UInt64 AF28EA4692C9BF6C)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETROOMLOWESTPRIORITYEVALUATION_OFFSET))(this, AF28EA4692C9BF6C);
		}

		static ::System::Void CollectDyeTagId(::System::UInt32 FB4A3C55DE66C4A2, ::System::UInt32 E886F6473D2F6F7C, ::System::Collections::Generic::HashSet_1<::System::UInt32>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_COLLECTDYETAGID_OFFSET))(FB4A3C55DE66C4A2, E886F6473D2F6F7C, EA4F97DD668BF1E6);
		}

		::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>* GetMiTaiAppMinePanelOrderList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAIAPPMINEPANELORDERLIST_OFFSET))(this);
		}

		::System::Void RefreshExtraReqCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REFRESHEXTRAREQCACHE_OFFSET))(this);
		}

		::System::Void AddPendingVFXOrder(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ADDPENDINGVFXORDER_OFFSET))(this, EB24717E1A9C4785);
		}

		::Proto::TryEvaluatePlayerHomeScoreRsp* get_curEvaluatePlayerHomeScoreData()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_CUREVALUATEPLAYERHOMESCOREDATA_OFFSET))(this);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_DESTROY_OFFSET))(this);
		}

		::Proto::HouseOrder* GetActiveOrderOfGroup(::System::UInt32 ACEE1142FD700270)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETACTIVEORDEROFGROUP_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void TryPlaceMiTaiOrder(::System::UInt32 ACEE1142FD700270, ::System::UInt64 F91819856C862CCF, ::System::UInt32 EAED615C2F9B180C, ::System::Action_1<::Proto::TryPlaceMiTaiOrderRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::System::Action_1<::Proto::TryPlaceMiTaiOrderRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TRYPLACEMITAIORDER_OFFSET))(this, ACEE1142FD700270, F91819856C862CCF, EAED615C2F9B180C, B3D271288425E9AB);
		}

		::System::Single CalculateFurnitureScoreWithRuntimeEntities(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCOREWITHRUNTIMEENTITIES_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		static ::System::Int32 CompareEvaluationItem(::miHoYo::HYG::MiTaiModule_EvaluateResultEvaluationItem* FCE701EDA934F910, ::miHoYo::HYG::MiTaiModule_EvaluateResultEvaluationItem* EE5C8537E55DE083)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::MiTaiModule_EvaluateResultEvaluationItem*, ::miHoYo::HYG::MiTaiModule_EvaluateResultEvaluationItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_COMPAREEVALUATIONITEM_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}

		::miHoYo::HYG::MiTaiModule_RequirementSatisfaction CheckOneOrderConditionWithFurnitureIdList(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg FB8DE5CB89BC8E69, ::System::Collections::Generic::List_1<::System::UInt32>* B833F0D886B9B9DC)
		{
			return ((::miHoYo::HYG::MiTaiModule_RequirementSatisfaction(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKONEORDERCONDITIONWITHFURNITUREIDLIST_OFFSET))(this, FB8DE5CB89BC8E69, B833F0D886B9B9DC);
		}

		::System::Void OnExitRuntimeEditMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONEXITRUNTIMEEDITMODE_OFFSET))(this);
		}

		::System::Int32 GetMiTaiEvaluationDescribeCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAIEVALUATIONDESCRIBECOUNT_OFFSET))(this);
		}

		::System::Single CalculateFurnitureSupplementaryScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESUPPLEMENTARYSCORE_OFFSET))(this, B19C2ED150CD1A7C, E68EE1442F056476);
		}

		::miHoYo::HYG::TrackingData* GetTrackInfoForCoBuild(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::miHoYo::HYG::TrackingData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETTRACKINFOFORCOBUILD_OFFSET))(this, EB24717E1A9C4785);
		}

		::System::Single GetMultiplier(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg A9FF222B598023D1, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry A01AB0D7C9C0C53B)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::miHoYo::HYG::MiTaiModule_FurnitureScoreEntry))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMULTIPLIER_OFFSET))(this, A9FF222B598023D1, A01AB0D7C9C0C53B);
		}

		::System::Boolean IsOrderCostRequirementMet(::Proto::HouseOrder* B19C2ED150CD1A7C, ::miHoYo::HYG::ExcelData::BHouseServerCfg F0C7372638380030)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder*, ::miHoYo::HYG::ExcelData::BHouseServerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ISORDERCOSTREQUIREMENTMET_OFFSET))(this, B19C2ED150CD1A7C, F0C7372638380030);
		}

		::System::Void set_orders(::HYGProtoTool::ProtoList_1<::Proto::MitaiDecorationOrder*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoList_1<::Proto::MitaiDecorationOrder*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_ORDERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean GetHouseGroupCfgByNpcId(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::ExcelData::BHouseGroupCfg& B34D0D3696071AA1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::ExcelData::BHouseGroupCfg&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHOUSEGROUPCFGBYNPCID_OFFSET))(this, B5E838D11F7E6DA5, B34D0D3696071AA1);
		}

		::System::Void PlayMiTaiPlayerGetItemAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_PLAYMITAIPLAYERGETITEMANIM_OFFSET))(this);
		}

		::System::Void TryDepositMaterial(::System::UInt32 ACEE1142FD700270, ::System::UInt32 F91819856C862CCF, ::System::UInt32 F6551991E808B202, ::System::UInt32 E17A35E91D899C60, ::System::Action_1<::Proto::TryDepositMaterialRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action_1<::Proto::TryDepositMaterialRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TRYDEPOSITMATERIAL_OFFSET))(this, ACEE1142FD700270, F91819856C862CCF, F6551991E808B202, E17A35E91D899C60, B3D271288425E9AB);
		}

		::System::Void SaveOrderPurchase(::System::UInt32 ACEE1142FD700270, ::System::UInt32 EB24717E1A9C4785, ::System::UInt32 B5D50C1258A7CE81, ::System::UInt32 FD8F9022F77992C4, ::System::Action_1<::Proto::MitaiOrderPurchaseSavingRsp*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Action_1<::Proto::MitaiOrderPurchaseSavingRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SAVEORDERPURCHASE_OFFSET))(this, ACEE1142FD700270, EB24717E1A9C4785, B5D50C1258A7CE81, FD8F9022F77992C4, B3D271288425E9AB);
		}

		::System::Boolean TryGetSceneInfoByHouseEntityGuid(::System::UInt64 EB5BFFB2F8BAE539, ::System::UInt32& B7B1DD6A2D7BC6EC, ::System::UInt64& F949F4906C841228)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TRYGETSCENEINFOBYHOUSEENTITYGUID_OFFSET))(this, EB5BFFB2F8BAE539, B7B1DD6A2D7BC6EC, F949F4906C841228);
		}

		::System::Void OnSceneTransportFailed(::System::UInt64 EC9BC1FD70D6FC76)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONSCENETRANSPORTFAILED_OFFSET))(this, EC9BC1FD70D6FC76);
		}

		static ::System::Boolean IsScoreOverStarLevel(::System::UInt32 EB24717E1A9C4785, ::System::Single E73BCB5740857E1A, ::System::UInt32 E6A13054BC0C91AE)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ISSCOREOVERSTARLEVEL_OFFSET))(EB24717E1A9C4785, E73BCB5740857E1A, E6A13054BC0C91AE);
		}

		::System::Void OnBagItemNotify(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONBAGITEMNOTIFY_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void UnregisterSceneOccupyListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_UNREGISTERSCENEOCCUPYLISTENERS_OFFSET))(this);
		}

		::System::UInt32 get_historyMaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_HISTORYMAXSCORE_OFFSET))(this);
		}

		::System::Void OnSyncMiTaiOrderNotify(::Proto::SyncMiTaiOrderNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMiTaiOrderNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONSYNCMITAIORDERNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Single GetFurnitureStyleScore_1(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::UInt32 E1F824B4E99C4086, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_1_OFFSET))(this, B19C2ED150CD1A7C, E1F824B4E99C4086, E68EE1442F056476);
		}

		::System::Void ReleaseDecorationOccupy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_RELEASEDECORATIONOCCUPY_OFFSET))(this);
		}

		::System::Boolean ShouldPlayVFXAndConsume(::System::UInt32 EB24717E1A9C4785)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SHOULDPLAYVFXANDCONSUME_OFFSET))(this, EB24717E1A9C4785);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Boolean DoesItemMatchRequirement(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg A8F458B346984B89, ::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_DOESITEMMATCHREQUIREMENT_OFFSET))(this, A8F458B346984B89, A764F8EAD77F317C);
		}

		::System::Void set_prevOrder(::Proto::MitaiDecorationOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_PREVORDER_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ExcelData::BHouseServerCfg GetFirstHouseOrderCfgByNpc(::System::UInt32 A8ED75014EED20CC)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseServerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFIRSTHOUSEORDERCFGBYNPC_OFFSET))(this, A8ED75014EED20CC);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void OnAllOccupyDataRebuiltForDecoration()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONALLOCCUPYDATAREBUILTFORDECORATION_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* GetFurnitureMap(::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITUREMAP_OFFSET))(this, E3F0046FD36CD0DA);
		}

		::System::Single CalculateFurnitureSupplementaryScore_1(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESUPPLEMENTARYSCORE_1_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Single GetFurnitureStyleScore_2(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::UInt32 E1F824B4E99C4086, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_2_OFFSET))(this, B19C2ED150CD1A7C, E1F824B4E99C4086, E3F0046FD36CD0DA);
		}

		::System::Void OnMiTaiOrderUpdateNotify(::Proto::MiTaiOrderUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MiTaiOrderUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONMITAIORDERUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::miHoYo::HYG::MiTaiModule_RoomEvaluateResult* GetRoomEvaluateResult(::System::UInt64 AF28EA4692C9BF6C)
		{
			return ((::miHoYo::HYG::MiTaiModule_RoomEvaluateResult*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETROOMEVALUATERESULT_OFFSET))(this, AF28EA4692C9BF6C);
		}

		::miHoYo::HYG::MiTaiModule_RequirementSatisfaction CheckOneOrderCondition(::miHoYo::HYG::ExcelData::BNpcDesignReqCfg FB8DE5CB89BC8E69, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AB38CCE12060729C)
		{
			return ((::miHoYo::HYG::MiTaiModule_RequirementSatisfaction(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcDesignReqCfg, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKONEORDERCONDITION_OFFSET))(this, FB8DE5CB89BC8E69, AB38CCE12060729C);
		}

		::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult CheckOrderConditionWithFurnitureEntities(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AB38CCE12060729C)
		{
			return ((::miHoYo::HYG::MiTaiModule_OrderSatisfactionResult(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CHECKORDERCONDITIONWITHFURNITUREENTITIES_OFFSET))(this, B19C2ED150CD1A7C, AB38CCE12060729C);
		}

		static ::Il2CppArray<::System::UInt32>* GetRuntimeEditEntityDyeTagIds(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity B45E86C90005D94F)
		{
			return ((::Il2CppArray<::System::UInt32>*(*)(::miHoYo::HYG::WorldEdit::Runtime::RuntimeEICEntityEditHandler_RuntimeEditEntity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETRUNTIMEEDITENTITYDYETAGIDS_OFFSET))(B45E86C90005D94F);
		}

		::System::UInt32 get_tryEvaluationScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_TRYEVALUATIONSCORE_OFFSET))(this);
		}

		::System::Void set_curOrder(::Proto::MitaiDecorationOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_CURORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single CalculateFurnitureBestChoiceScore(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITUREBESTCHOICESCORE_OFFSET))(this, B19C2ED150CD1A7C, E68EE1442F056476);
		}

		::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>* get_OrderList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_ORDERLIST_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::MitaiDecorationOrder*>* get_orders()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::MitaiDecorationOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_ORDERS_OFFSET))(this);
		}

		::System::Void RegisterNpcHouseMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_REGISTERNPCHOUSEMSGHANDLER_OFFSET))(this);
		}

		::System::Void SettleMitaiDecorationOrder(::System::UInt32 EB24717E1A9C4785, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SETTLEMITAIDECORATIONORDER_OFFSET))(this, EB24717E1A9C4785, B3D271288425E9AB);
		}

		::System::Boolean IsCurrentSceneMiTaiDecoration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ISCURRENTSCENEMITAIDECORATION_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* GetFurnitureScoreEntryMap_1(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E3F0046FD36CD0DA)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESCOREENTRYMAP_1_OFFSET))(this, E3F0046FD36CD0DA);
		}

		::System::Boolean HasUnlockedFurniture()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_HASUNLOCKEDFURNITURE_OFFSET))(this);
		}

		::System::Void OnSycMitaiDecorationOrderNotify(::Proto::SycMitaiDecorationOrderNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SycMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONSYCMITAIDECORATIONORDERNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>* GetMiTaiAppOrderPanelOrderList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::HouseOrder*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETMITAIAPPORDERPANELORDERLIST_OFFSET))(this);
		}

		::System::UInt64 GetHouseEntityGuidBySceneInfo(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 F949F4906C841228)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETHOUSEENTITYGUIDBYSCENEINFO_OFFSET))(this, B7B1DD6A2D7BC6EC, F949F4906C841228);
		}

		::System::Single GetFurnitureStyleScore_3(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::UInt32 E1F824B4E99C4086, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFURNITURESTYLESCORE_3_OFFSET))(this, B19C2ED150CD1A7C, E1F824B4E99C4086, E3F0046FD36CD0DA);
		}

		::System::Void SaveEvaluateResult(::System::Int32 B87F71C1D8C0A03E, ::System::Int32 E73BCB5740857E1A, ::System::String* EC9C38B2768120BC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SAVEEVALUATERESULT_OFFSET))(this, B87F71C1D8C0A03E, E73BCB5740857E1A, EC9C38B2768120BC);
		}

		::System::Int32 CalculateFurnitureScoreTips(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA, ::System::Single B7F0690912CB3A16, ::System::Single ADF31EC8857CFF5C)
		{
			return ((::System::Int32(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESCORETIPS_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA, B7F0690912CB3A16, ADF31EC8857CFF5C);
		}

		::UnityEngine::Texture2D* TakePendingAcceptPhoto()
		{
			return ((::UnityEngine::Texture2D*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_TAKEPENDINGACCEPTPHOTO_OFFSET))(this);
		}

		::System::Single CalculateFurnitureBestChoiceScore_1(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::List_1<::System::Object*>* E3F0046FD36CD0DA)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITUREBESTCHOICESCORE_1_OFFSET))(this, B19C2ED150CD1A7C, E3F0046FD36CD0DA);
		}

		::System::Single GetFineTuningScoreByTotalCount(::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg A9FF222B598023D1, ::System::Int32 E5CFD9123B8D1489)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::ExcelData::BNpcFurScoreCriteriaCfg, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETFINETUNINGSCOREBYTOTALCOUNT_OFFSET))(this, A9FF222B598023D1, E5CFD9123B8D1489);
		}

		::System::Single GetComponentCappedScore_1(::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>* B846E159C4626996)
		{
			return ((::System::Single(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BNpcScoreComponentCapCfg>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETCOMPONENTCAPPEDSCORE_1_OFFSET))(this, B846E159C4626996);
		}

		::System::Void OnUpdateMitaiDecorationOrderNotify(::Proto::UpdateMitaiDecorationOrderNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMitaiDecorationOrderNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONUPDATEMITAIDECORATIONORDERNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::Proto::HouseOrder* GetOrderBySceneInfo(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt64 F949F4906C841228)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETORDERBYSCENEINFO_OFFSET))(this, B7B1DD6A2D7BC6EC, F949F4906C841228);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::UInt32 get_dailyCommitScoreCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_DAILYCOMMITSCORECOUNT_OFFSET))(this);
		}

		::System::Void SetPendingAcceptPhoto(::UnityEngine::Texture2D* A39B707EBC248069)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SETPENDINGACCEPTPHOTO_OFFSET))(this, A39B707EBC248069);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_OrderStyleTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GET_ORDERSTYLETAGS_OFFSET))(this);
		}

		::System::Single CalculateFurnitureStyleScore_1(::Proto::MitaiDecorationOrder* B19C2ED150CD1A7C, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>* E68EE1442F056476)
		{
			return ((::System::Single(*)(::PVOID, ::Proto::MitaiDecorationOrder*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_CALCULATEFURNITURESTYLESCORE_1_OFFSET))(this, B19C2ED150CD1A7C, E68EE1442F056476);
		}

		::System::Void OnReleaseMitaiDecorationOrderNotify(::Proto::HomeDecorationOrderReleaseNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HomeDecorationOrderReleaseNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONRELEASEMITAIDECORATIONORDERNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void set_dailyCommitScoreCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_SET_DAILYCOMMITSCORECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HouseOrder* GetOrderById(::System::UInt32 F91819856C862CCF)
		{
			return ((::Proto::HouseOrder*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_GETORDERBYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void OnSyncPlayerHomeScoreNotify(::Proto::SyncPlayerHomeScoreNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncPlayerHomeScoreNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MITAIMODULE_ONSYNCPLAYERHOMESCORENOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}
	};
}
