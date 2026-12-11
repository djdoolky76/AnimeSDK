#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDonateInteractCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class EcoglobeDisplayInfoNotify; }
namespace Proto { class EcoglobeDonateRsp; }
namespace Proto { class Item; }
namespace Proto { class MuseumAchievement; }
namespace Proto { class MuseumAchievementUpdateNotify; }
namespace Proto { class MuseumDataNotify; }
namespace Proto { class MuseumDonate; }
namespace Proto { class MuseumDonateItemNotify; }
namespace Proto { class MuseumDonateRsp; }
namespace Proto { class MuseumReplaceDonateRsp; }
namespace Proto { class MuseumSetDisplayRsp; }
namespace Proto { class MuseumSouvenirDataNotify; }
namespace Proto { class OmniHandbookAllAvailableCreaturesNotify; }
namespace Proto { class OmniHandbookAvailableCreaturesChangeBatchNotify; }
namespace Proto { class SetDisplayAchievementRsp; }
namespace Proto { class SetMuseumAutoDisplayRsp; }
namespace Proto { class SouvenirShopSlotInfo; }
namespace Proto { class SyncExhibitionNotify; }
namespace Proto { class SyncMuseumAchievementDataNotify; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class EcologicalDisplayCube; }
namespace miHoYo::HYG { class GalleryFishResidentSnapshot; }
namespace miHoYo::HYG { class GalleryFishTankMono; }
namespace miHoYo::HYG { class GalleryModule_CreateInteractionPointParam; }
namespace miHoYo::HYG { class GalleryModule_ExhibitInfo; }
namespace miHoYo::HYG { class GalleryModule_ICreatureTank; }
namespace miHoYo::HYG { class GalleryModule_SlotLocation; }
namespace miHoYo::HYG { class TransparentWallCtrl; }

#define MIHOYO_HYG_GALLERYMODULE_ACQUIREEXHIBITINFO_OFFSET UNITYSDK_OFFSET(0xB4CF970)
#define MIHOYO_HYG_GALLERYMODULE_ACQUIRERESIDENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xB4C89E0)
#define MIHOYO_HYG_GALLERYMODULE_ADDCAMERATRANSPOINTINFO_OFFSET UNITYSDK_OFFSET(0xB4CE270)
#define MIHOYO_HYG_GALLERYMODULE_ADDDONATIONPENDINGITEM_OFFSET UNITYSDK_OFFSET(0xB4D7D00)
#define MIHOYO_HYG_GALLERYMODULE_APPLYDONATELIST_OFFSET UNITYSDK_OFFSET(0xB4CC3A0)
#define MIHOYO_HYG_GALLERYMODULE_BUILDSLOTDEPENDENCYDICTIONARY_OFFSET UNITYSDK_OFFSET(0xB4C8CA0)
#define MIHOYO_HYG_GALLERYMODULE_BUILDSLOTDICANDCREATEINTERACTIONPOINTS_OFFSET UNITYSDK_OFFSET(0xB4CC860)
#define MIHOYO_HYG_GALLERYMODULE_CALCULATECOUPONINCOME_OFFSET UNITYSDK_OFFSET(0xB4CFE80)
#define MIHOYO_HYG_GALLERYMODULE_CHECKDONATETYPE_OFFSET UNITYSDK_OFFSET(0xB4C6E30)
#define MIHOYO_HYG_GALLERYMODULE_CLEARDONATIONPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xB4D6900)
#define MIHOYO_HYG_GALLERYMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB4DB1C0)
#define MIHOYO_HYG_GALLERYMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB4C6630)
#define MIHOYO_HYG_GALLERYMODULE_COLLECTREPLACEDONATECANDIDATES_OFFSET UNITYSDK_OFFSET(0xB4C41D0)
#define MIHOYO_HYG_GALLERYMODULE_CREATEINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xB4CE820)
#define MIHOYO_HYG_GALLERYMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xB4C57A0)
#define MIHOYO_HYG_GALLERYMODULE_CREATURETANKONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB4D4B00)
#define MIHOYO_HYG_GALLERYMODULE_CREATURETANKONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xB4D9980)
#define MIHOYO_HYG_GALLERYMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xB4C7EF0)
#define MIHOYO_HYG_GALLERYMODULE_DONATEPENDINGDICANDDISPLAY_OFFSET UNITYSDK_OFFSET(0xB4DC890)
#define MIHOYO_HYG_GALLERYMODULE_DONATEPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xB4D9DA0)
#define MIHOYO_HYG_GALLERYMODULE_DONATE_OFFSET UNITYSDK_OFFSET(0xB4D9230)
#define MIHOYO_HYG_GALLERYMODULE_FINDAVAILABLESLOTFORINTERACTIONPOINT_OFFSET UNITYSDK_OFFSET(0xB4CA040)
#define MIHOYO_HYG_GALLERYMODULE_FINDAVAILABLESLOTFORITEMTYPE_OFFSET UNITYSDK_OFFSET(0xB4C98B0)
#define MIHOYO_HYG_GALLERYMODULE_FINDDEEPCHILD_OFFSET UNITYSDK_OFFSET(0xB4CDDE0)
#define MIHOYO_HYG_GALLERYMODULE_GETASSETPATHSLIST_OFFSET UNITYSDK_OFFSET(0xB4D7620)
#define MIHOYO_HYG_GALLERYMODULE_GETASSETPATHS_OFFSET UNITYSDK_OFFSET(0xB4D79A0)
#define MIHOYO_HYG_GALLERYMODULE_GETAVAILABLENUM_OFFSET UNITYSDK_OFFSET(0xB4C5070)
#define MIHOYO_HYG_GALLERYMODULE_GETBOOKASSETPATHS_OFFSET UNITYSDK_OFFSET(0xB4D7B30)
#define MIHOYO_HYG_GALLERYMODULE_GETCAMERAPOINTINDEX_OFFSET UNITYSDK_OFFSET(0xB4CF800)
#define MIHOYO_HYG_GALLERYMODULE_GETCREATUREGUIDSFORTANK_OFFSET UNITYSDK_OFFSET(0xB4D33C0)
#define MIHOYO_HYG_GALLERYMODULE_GETCREATURESFORTANK_OFFSET UNITYSDK_OFFSET(0xB4C7860)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATECFGIDSET_OFFSET UNITYSDK_OFFSET(0xB4C7260)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATEDSTARLEVEL_OFFSET UNITYSDK_OFFSET(0xB4DA1B0)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATETYPEFORSLOT_OFFSET UNITYSDK_OFFSET(0xB4D6480)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATETYPELIST_OFFSET UNITYSDK_OFFSET(0xB4DA820)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATETYPESINGALLERYANDAPP_OFFSET UNITYSDK_OFFSET(0xB4C5420)
#define MIHOYO_HYG_GALLERYMODULE_GETDONATETYPESINGALLERY_OFFSET UNITYSDK_OFFSET(0xB4CBC60)
#define MIHOYO_HYG_GALLERYMODULE_GETEXHIBITINFO_OFFSET UNITYSDK_OFFSET(0xB4CAFA0)
#define MIHOYO_HYG_GALLERYMODULE_GETFISHRESIDENTSFORTANK_OFFSET UNITYSDK_OFFSET(0xB4D2B10)
#define MIHOYO_HYG_GALLERYMODULE_GETFISHTANKS_OFFSET UNITYSDK_OFFSET(0xB4CAB90)
#define MIHOYO_HYG_GALLERYMODULE_GETGALLERIESINSCENE_OFFSET UNITYSDK_OFFSET(0xB4CEB90)
#define MIHOYO_HYG_GALLERYMODULE_GETITEMIDSBYAPPTYPE_OFFSET UNITYSDK_OFFSET(0xB4DCA20)
#define MIHOYO_HYG_GALLERYMODULE_GETITEMIDSBYAREA_OFFSET UNITYSDK_OFFSET(0xB4CB4F0)
#define MIHOYO_HYG_GALLERYMODULE_GETITEMIDSINGALLERY_OFFSET UNITYSDK_OFFSET(0xB4DB540)
#define MIHOYO_HYG_GALLERYMODULE_GETRANK_OFFSET UNITYSDK_OFFSET(0xB4CB120)
#define MIHOYO_HYG_GALLERYMODULE_GETRELYINGSET_OFFSET UNITYSDK_OFFSET(0xB4CB2E0)
#define MIHOYO_HYG_GALLERYMODULE_GETSLOT_OFFSET UNITYSDK_OFFSET(0xB4DB030)
#define MIHOYO_HYG_GALLERYMODULE_GETSTARLEVELBYSIZESCALE_OFFSET UNITYSDK_OFFSET(0xB4D8440)
#define MIHOYO_HYG_GALLERYMODULE_GETTANKFISHINFOBYID_OFFSET UNITYSDK_OFFSET(0xB4DC230)
#define MIHOYO_HYG_GALLERYMODULE_GETTANKIDBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xB4D4DF0)
#define MIHOYO_HYG_GALLERYMODULE_GETTOTALAVAILABLENUM_OFFSET UNITYSDK_OFFSET(0xB4D9F80)
#define MIHOYO_HYG_GALLERYMODULE_GET_ACHIEVEMENTDISPLAYMAP_OFFSET UNITYSDK_OFFSET(0xB4DC880)
#define MIHOYO_HYG_GALLERYMODULE_GET_ALLSOUVENIRITEMINFOS_OFFSET UNITYSDK_OFFSET(0xB4DA390)
#define MIHOYO_HYG_GALLERYMODULE_GET_AVALIABLECONFIGIDS_OFFSET UNITYSDK_OFFSET(0xB4DA810)
#define MIHOYO_HYG_GALLERYMODULE_GET_CACHEDEXHIBITLOOKUPDIC_OFFSET UNITYSDK_OFFSET(0xB4D4480)
#define MIHOYO_HYG_GALLERYMODULE_GET_CREATURETANKS_OFFSET UNITYSDK_OFFSET(0xB4DB280)
#define MIHOYO_HYG_GALLERYMODULE_GET_DONATEDITEMS_OFFSET UNITYSDK_OFFSET(0xB4CF7D0)
#define MIHOYO_HYG_GALLERYMODULE_GET_DONATIONPENDINGDIC_OFFSET UNITYSDK_OFFSET(0xB4D7A50)
#define MIHOYO_HYG_GALLERYMODULE_GET_DONATIONPENDINGLIST_OFFSET UNITYSDK_OFFSET(0xB4D7B20)
#define MIHOYO_HYG_GALLERYMODULE_GET_EXHIBITINFOS_OFFSET UNITYSDK_OFFSET(0xB4D8FD0)
#define MIHOYO_HYG_GALLERYMODULE_GET_INTERACTIONPOINTTRANSDIC_OFFSET UNITYSDK_OFFSET(0xB4CFE70)
#define MIHOYO_HYG_GALLERYMODULE_GET_ISORGANIZINGMODE_OFFSET UNITYSDK_OFFSET(0xB4D7A60)
#define MIHOYO_HYG_GALLERYMODULE_GET_ISORGANIZING_OFFSET UNITYSDK_OFFSET(0xB4C6B90)
#define MIHOYO_HYG_GALLERYMODULE_GET_LASTDONATION_OFFSET UNITYSDK_OFFSET(0xB4D9210)
#define MIHOYO_HYG_GALLERYMODULE_GET_LATESTCOUPONINCOME_OFFSET UNITYSDK_OFFSET(0xB4CC1F0)
#define MIHOYO_HYG_GALLERYMODULE_GET_MUSEUMACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0xB4DB270)
#define MIHOYO_HYG_GALLERYMODULE_GET_ORGANIZINGINTERACTIONPOINTID_OFFSET UNITYSDK_OFFSET(0xB4CC850)
#define MIHOYO_HYG_GALLERYMODULE_GET_ORGANIZINGINTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xB4CEB80)
#define MIHOYO_HYG_GALLERYMODULE_GET_OWNERDONATEDITEMS_OFFSET UNITYSDK_OFFSET(0xB4C6D70)
#define MIHOYO_HYG_GALLERYMODULE_GET_SHOWIDENTIFYPAGE_OFFSET UNITYSDK_OFFSET(0xB4D9220)
#define MIHOYO_HYG_GALLERYMODULE_HASDONATED_OFFSET UNITYSDK_OFFSET(0xB4D49F0)
#define MIHOYO_HYG_GALLERYMODULE_HASOWNERDONATED_OFFSET UNITYSDK_OFFSET(0xB4C6BA0)
#define MIHOYO_HYG_GALLERYMODULE_ISAUTODISPLAYON_OFFSET UNITYSDK_OFFSET(0xB4D98C0)
#define MIHOYO_HYG_GALLERYMODULE_ISOTHERPLAYERWORLD_OFFSET UNITYSDK_OFFSET(0xB4C6AF0)
#define MIHOYO_HYG_GALLERYMODULE_ISSOUVENIRSLOTPREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xB4D9CD0)
#define MIHOYO_HYG_GALLERYMODULE_LOADDONATECFG_OFFSET UNITYSDK_OFFSET(0xB4C5850)
#define MIHOYO_HYG_GALLERYMODULE_LOADEXHIBITSFROMCACHE_OFFSET UNITYSDK_OFFSET(0xB4D0530)
#define MIHOYO_HYG_GALLERYMODULE_LOADEXHIBIT_OFFSET UNITYSDK_OFFSET(0xB4CAE30)
#define MIHOYO_HYG_GALLERYMODULE_LOCKCAMERATOCAMERAPOINT_OFFSET UNITYSDK_OFFSET(0xB4D9AD0)
#define MIHOYO_HYG_GALLERYMODULE_ONALLAVAILABLENOTIY_OFFSET UNITYSDK_OFFSET(0xB4D39D0)
#define MIHOYO_HYG_GALLERYMODULE_ONALLLEVELPREPARED_OFFSET UNITYSDK_OFFSET(0xB4D7270)
#define MIHOYO_HYG_GALLERYMODULE_ONAVAILABLECHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xB4DBB60)
#define MIHOYO_HYG_GALLERYMODULE_ONCLOSEGALLERYEDITPAGE_OFFSET UNITYSDK_OFFSET(0xB4D5AD0)
#define MIHOYO_HYG_GALLERYMODULE_ONECOGLOBEDISPLAYINFONOTIFY_OFFSET UNITYSDK_OFFSET(0xB4C73E0)
#define MIHOYO_HYG_GALLERYMODULE_ONECOGLOBEDONATERSP_OFFSET UNITYSDK_OFFSET(0xB4DBD10)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMACHIEVEMENTUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xB4D9100)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xB4DA3A0)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDONATEITEMNOTIFY_OFFSET UNITYSDK_OFFSET(0xB4CC200)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDONATERSP_OFFSET UNITYSDK_OFFSET(0xB4DA8C0)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMREPLACEDONATERSP_OFFSET UNITYSDK_OFFSET(0xB4D58B0)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMSETDISPLAYRSP_OFFSET UNITYSDK_OFFSET(0xB4C97B0)
#define MIHOYO_HYG_GALLERYMODULE_ONMUSEUMSOUVENIRDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xB4D21D0)
#define MIHOYO_HYG_GALLERYMODULE_ONOPENGALLERYEDITPAGE_OFFSET UNITYSDK_OFFSET(0xB4D9A20)
#define MIHOYO_HYG_GALLERYMODULE_ONSETDISPLAYACHIEVEMENTRSP_OFFSET UNITYSDK_OFFSET(0xB4CFD30)
#define MIHOYO_HYG_GALLERYMODULE_ONSETMUSEUMAUTODISPLAYRSP_OFFSET UNITYSDK_OFFSET(0xB4D9780)
#define MIHOYO_HYG_GALLERYMODULE_ONSYNCEXHIBITIONNOTIFY_OFFSET UNITYSDK_OFFSET(0xB4D0360)
#define MIHOYO_HYG_GALLERYMODULE_ONSYNCMUSEUMACHIEVEMENTDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xB4D56B0)
#define MIHOYO_HYG_GALLERYMODULE_ONUIUPDATED_OFFSET UNITYSDK_OFFSET(0xB4D7E50)
#define MIHOYO_HYG_GALLERYMODULE_OPENGALLERYEDITUI_OFFSET UNITYSDK_OFFSET(0xB4DA030)
#define MIHOYO_HYG_GALLERYMODULE_PARSESLOTITEMTYPE_OFFSET UNITYSDK_OFFSET(0xB4C9DF0)
#define MIHOYO_HYG_GALLERYMODULE_PARSESLOTTYPE_OFFSET UNITYSDK_OFFSET(0xB4D4BA0)
#define MIHOYO_HYG_GALLERYMODULE_PLAYERPUTEXHIBIT_OFFSET UNITYSDK_OFFSET(0xB4D5EC0)
#define MIHOYO_HYG_GALLERYMODULE_PLAYERREMOVEEXHIBIT_OFFSET UNITYSDK_OFFSET(0xB4CF380)
#define MIHOYO_HYG_GALLERYMODULE_PLAYSELECTEDEFFECT_OFFSET UNITYSDK_OFFSET(0xB4DACD0)
#define MIHOYO_HYG_GALLERYMODULE_RECYCLECACHEDEXHIBITLOOKUP_OFFSET UNITYSDK_OFFSET(0xB4D3BF0)
#define MIHOYO_HYG_GALLERYMODULE_REFRESHCREATUREBYGUID_OFFSET UNITYSDK_OFFSET(0xB4D7C60)
#define MIHOYO_HYG_GALLERYMODULE_REGISTERBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xB4DBEB0)
#define MIHOYO_HYG_GALLERYMODULE_REGISTERCREATURETANK_OFFSET UNITYSDK_OFFSET(0xB4D69E0)
#define MIHOYO_HYG_GALLERYMODULE_REGISTERECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xB4DA6B0)
#define MIHOYO_HYG_GALLERYMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB4C5D30)
#define MIHOYO_HYG_GALLERYMODULE_SENDEXHIBITCHANGES_OFFSET UNITYSDK_OFFSET(0xB4D8E50)
#define MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEBYGUIDREQ_OFFSET UNITYSDK_OFFSET(0xB4CE8C0)
#define MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEREQ_1_OFFSET UNITYSDK_OFFSET(0xB4C48A0)
#define MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEREQ_OFFSET UNITYSDK_OFFSET(0xB4C3DB0)
#define MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMSETDISPLAYREQ_OFFSET UNITYSDK_OFFSET(0xB4D6B10)
#define MIHOYO_HYG_GALLERYMODULE_SENDSETDISPLAYACHIEVEMENTREQ_OFFSET UNITYSDK_OFFSET(0xB4DB290)
#define MIHOYO_HYG_GALLERYMODULE_SENDSETMUSEUMAUTODISPLAYREQ_OFFSET UNITYSDK_OFFSET(0xB4CA8F0)
#define MIHOYO_HYG_GALLERYMODULE_SETDONATETYPELIST_OFFSET UNITYSDK_OFFSET(0xB4D5290)
#define MIHOYO_HYG_GALLERYMODULE_SETGALLERYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB4D7A70)
#define MIHOYO_HYG_GALLERYMODULE_SETGHOSTITEMVISIBILITY_OFFSET UNITYSDK_OFFSET(0xB4D5D80)
#define MIHOYO_HYG_GALLERYMODULE_SET_DONATIONPENDINGDIC_OFFSET UNITYSDK_OFFSET(0xB4D8FC0)
#define MIHOYO_HYG_GALLERYMODULE_SET_ISORGANIZINGMODE_OFFSET UNITYSDK_OFFSET(0xB4D58A0)
#define MIHOYO_HYG_GALLERYMODULE_SET_ISORGANIZING_OFFSET UNITYSDK_OFFSET(0xB4D9CC0)
#define MIHOYO_HYG_GALLERYMODULE_SET_ORGANIZINGINTERACTIONPOINTID_OFFSET UNITYSDK_OFFSET(0xB4DBEA0)
#define MIHOYO_HYG_GALLERYMODULE_SET_ORGANIZINGINTERACTTYPE_OFFSET UNITYSDK_OFFSET(0xB4CF7E0)
#define MIHOYO_HYG_GALLERYMODULE_SET_SHOWIDENTIFYPAGE_OFFSET UNITYSDK_OFFSET(0xB4CF7F0)
#define MIHOYO_HYG_GALLERYMODULE_SHOWMODELINECOLOGYCUBE_OFFSET UNITYSDK_OFFSET(0xB4CF140)
#define MIHOYO_HYG_GALLERYMODULE_SORTCREATURE_OFFSET UNITYSDK_OFFSET(0xB4D7490)
#define MIHOYO_HYG_GALLERYMODULE_SYNCMUSEUMOWNER_OFFSET UNITYSDK_OFFSET(0xB4C6820)
#define MIHOYO_HYG_GALLERYMODULE_TRYGETTANKIDBYCREATUREGUID_OFFSET UNITYSDK_OFFSET(0xB4D8FE0)
#define MIHOYO_HYG_GALLERYMODULE_TRYGETTANKPOSITION_OFFSET UNITYSDK_OFFSET(0xB4DC640)
#define MIHOYO_HYG_GALLERYMODULE_UNLOADEXHIBIT_OFFSET UNITYSDK_OFFSET(0xB4CF560)
#define MIHOYO_HYG_GALLERYMODULE_UNLOCKCAMERA_OFFSET UNITYSDK_OFFSET(0xB4D5CD0)
#define MIHOYO_HYG_GALLERYMODULE_UNREGISTERBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xB4CFB20)
#define MIHOYO_HYG_GALLERYMODULE_UNREGISTERCREATURETANK_OFFSET UNITYSDK_OFFSET(0xB4D6DF0)
#define MIHOYO_HYG_GALLERYMODULE_UNREGISTERECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xB4DC020)
#define MIHOYO_HYG_GALLERYMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB4C8190)
#define MIHOYO_HYG_GALLERYMODULE_UPDATEBUTTERFLYDISPLAY_1_OFFSET UNITYSDK_OFFSET(0xB4D5540)
#define MIHOYO_HYG_GALLERYMODULE_UPDATEBUTTERFLYDISPLAY_OFFSET UNITYSDK_OFFSET(0xB4D5340)
#define MIHOYO_HYG_GALLERYMODULE_UPDATECREATURETANKS_OFFSET UNITYSDK_OFFSET(0xB4D41E0)
#define MIHOYO_HYG_GALLERYMODULE_UPDATECREATURETANK_OFFSET UNITYSDK_OFFSET(0xB4D27F0)
#define MIHOYO_HYG_GALLERYMODULE_UPDATEECOLOGICALDISPLAYCUBE_1_OFFSET UNITYSDK_OFFSET(0xB4C7660)
#define MIHOYO_HYG_GALLERYMODULE_UPDATEECOLOGICALDISPLAYCUBE_OFFSET UNITYSDK_OFFSET(0xB4D6640)
#define MIHOYO_HYG_GALLERYMODULE_UPDATEGHOSTITEM_OFFSET UNITYSDK_OFFSET(0xB4D8070)
#define MIHOYO_HYG_GALLERYMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB4D4490)
#define MIHOYO_HYG_GALLERYMODULE__DONATEPENDINGLIST_B__127_0_OFFSET UNITYSDK_OFFSET(0xB4D6F20)
#define MIHOYO_HYG_GALLERYMODULE__SORTCREATURE_B__202_0_OFFSET UNITYSDK_OFFSET(0xB4D7E00)
#define MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB4D27E0)
#define MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xB4DBD00)
#define MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB4D8430)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_TypeDefinitionIndex = 7635;

	class GalleryModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _donationPendingList; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*>* _cameraTransDic; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _exhibitingConfigIdSet; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::EcologicalDisplayCube*>* ecologicalDisplayCubes; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>* _residentSnapshotListCache; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _removingItems; // 0x38
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MuseumAchievement*>* _museumAchievements; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::GameObject*>*>*>* _slotDic; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _galleriesInScene; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* _removedExhibitSlotsCache; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _ownerDonatedItems; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*>* ecologicalDisplayForButterfly; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _creatureTanks; // 0x70
		::System::Collections::Generic::List_1<::System::Object*>* _sortedSlotAreaKeysCache; // 0x78
		::HYGProtoTool::ProtoList_1<::Proto::Item*>* _lastDonation; // 0x80
		::System::Collections::Generic::List_1<::System::UInt64>* _creatureGuidListCache; // 0x88
		::System::Collections::Generic::HashSet_1<::System::Int32>* _availableConfigIds; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* _exhibitInfos; // 0x98
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _achievementDisplayMap; // 0xA0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _autoDisplayOffGroups; // 0xA8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Transform*>* _interactionPointTransDic; // 0xB0
		::UnityEngine::GameObject* _galleryGo; // 0xB8
		::UnityEngine::GameObject* _selectedExhibitingExhibit; // 0xC0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _donatedItems; // 0xC8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* _cachedExhibitLookUpDic; // 0xD0
		::HYGProtoTool::ProtoRef_1<::Proto::SyncExhibitionNotify*> _cachedSyncExhibitionNotify; // 0xD8
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _replaceDonatePendingCfgIds; // 0xE8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*>* _slotRelyingDic; // 0xF0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _donationPendingDic; // 0xF8
		::System::Collections::Generic::List_1<::System::Int32>* _sortedSlotIdsCache; // 0x100
		::System::Collections::Generic::HashSet_1<::System::UInt32>* donateTypeSet; // 0x108
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*>* _slotReliedDic; // 0x110
		::System::Collections::Generic::Stack_1<::System::Object*>* _exhibitInfoPool; // 0x118
		::UnityEngine::GameObject* _ghostItem; // 0x120
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _guidToTankIdCache; // 0x128
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>* _allSouvenirItemInfos; // 0x130
		::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* _souvenirPreUnlockSet; // 0x138
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _appendingItems; // 0x140
		::System::Collections::Generic::List_1<::System::UInt32>* _donateTypeList; // 0x148
		::System::Collections::Generic::Stack_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>* _residentSnapshotPool; // 0x150
		::System::Action_1<::System::Boolean>* donateCallback; // 0x158
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::TransparentWallCtrl*>* _interactionPointRoomDic; // 0x160
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* GalleryDisplayCube; // 0x168
		::System::Boolean _showIdentifyPage; // 0x170
		::System::Boolean _isAllLevelPrepared; // 0x171
		::System::Boolean _isOrganizingMode; // 0x172
		::System::Byte _padding1[0x1];
		::System::Int32 _latestCouponIncome; // 0x174
		::System::Int32 _ghostItemId; // 0x178
		::System::Boolean _hasOwnerDonateData; // 0x17C
		::System::Boolean _isOrganizing; // 0x17D
		::System::Byte _padding2[0x2];
		::System::UInt32 _organizingInteractType; // 0x180
		::System::UInt32 _museumOwnerId; // 0x184
		::System::UInt32 _organizingInteractionPointId; // 0x188
		::System::UInt32 _ghostItemHandle; // 0x18C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE__CTOR_OFFSET))(this);
		}

		::System::Int32 SendMuseumReplaceDonateReq(::System::UInt32 F222CB9BACAE15CE, ::System::Boolean F6880D3B624AE4D4, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEREQ_OFFSET))(this, F222CB9BACAE15CE, F6880D3B624AE4D4, B3D271288425E9AB);
		}

		::System::Int32 GetAvailableNum(::System::UInt32 E3AA237892FAE760, ::System::Int32 AA4450583DCB3792, ::System::Int32 FD6BC30DB8C0692E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETAVAILABLENUM_OFFSET))(this, E3AA237892FAE760, AA4450583DCB3792, FD6BC30DB8C0692E);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CREATE_OFFSET))(this);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Boolean get_IsOrganizing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ISORGANIZING_OFFSET))(this);
		}

		::System::Boolean HasOwnerDonated(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_HASOWNERDONATED_OFFSET))(this, A764F8EAD77F317C);
		}

		::System::Boolean CheckDonateType(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7, ::System::Collections::Generic::List_1<::System::UInt32>* AD6A2CF1E19E81F9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CHECKDONATETYPE_OFFSET))(this, AA53656A73EE4BD7, AD6A2CF1E19E81F9);
		}

		::System::Void OnEcoglobeDisplayInfoNotify(::Proto::EcoglobeDisplayInfoNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDisplayInfoNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONECOGLOBEDISPLAYINFONOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetCreaturesForTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETCREATURESFORTANK_OFFSET))(this, EEE67AB72A1FFE25);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_DESTROY_OFFSET))(this);
		}

		::miHoYo::HYG::GalleryFishResidentSnapshot* AcquireResidentSnapshot(::System::UInt32 EEE67AB72A1FFE25, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E, ::System::UInt32 A798D77589A1327C, ::System::Boolean F25ADDB91774709B, ::System::UInt32 BE9DCBDC2AB27370, ::System::Single B838DE5E7AC7F7D2)
		{
			return ((::miHoYo::HYG::GalleryFishResidentSnapshot*(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ACQUIRERESIDENTSNAPSHOT_OFFSET))(this, EEE67AB72A1FFE25, BE2AA4054E0678AD, F9DDC8252BE69B4E, A798D77589A1327C, F25ADDB91774709B, BE9DCBDC2AB27370, B838DE5E7AC7F7D2);
		}

		::System::Void BuildSlotDependencyDictionary()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_BUILDSLOTDEPENDENCYDICTIONARY_OFFSET))(this);
		}

		::System::Void OnMuseumSetDisplayRsp(::Proto::MuseumSetDisplayRsp* B211F7802949BF11, ::System::UInt32 B5EBD2D5343CDB49, ::System::Boolean BA8F6FA4F28507A4, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSetDisplayRsp*, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMSETDISPLAYRSP_OFFSET))(this, B211F7802949BF11, B5EBD2D5343CDB49, BA8F6FA4F28507A4, B3D271288425E9AB);
		}

		::miHoYo::HYG::GalleryModule_SlotLocation* FindAvailableSlotForItemType(::System::UInt32 F001312809ED3B48, ::System::Collections::Generic::HashSet_1<::System::Object*>*& E91DC82E2A62A9FC)
		{
			return ((::miHoYo::HYG::GalleryModule_SlotLocation*(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::Object*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_FINDAVAILABLESLOTFORITEMTYPE_OFFSET))(this, F001312809ED3B48, E91DC82E2A62A9FC);
		}

		::System::Void SendSetMuseumAutoDisplayReq(::System::UInt32 F222CB9BACAE15CE, ::System::Boolean ED7BB1451194DA2C, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDSETMUSEUMAUTODISPLAYREQ_OFFSET))(this, F222CB9BACAE15CE, ED7BB1451194DA2C, B3D271288425E9AB);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*>* GetFishTanks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETFISHTANKS_OFFSET))(this);
		}

		::System::Void LoadExhibit(::System::UInt32 E00FB64F702CA1C9, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E, ::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_LOADEXHIBIT_OFFSET))(this, E00FB64F702CA1C9, BE2AA4054E0678AD, F9DDC8252BE69B4E, A764F8EAD77F317C);
		}

		::System::UInt32 GetRank(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETRANK_OFFSET))(this, A798D77589A1327C);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* GetRelyingSet(::System::UInt32 EEE71B55C5218687, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETRELYINGSET_OFFSET))(this, EEE71B55C5218687, F9DDC8252BE69B4E);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* GetItemIdsByArea(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETITEMIDSBYAREA_OFFSET))(this, E3AA237892FAE760);
		}

		::System::Int32 get_LatestCouponIncome()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_LATESTCOUPONINCOME_OFFSET))(this);
		}

		::System::Void LoadDonateCfg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_LOADDONATECFG_OFFSET))(this);
		}

		::System::Void OnMuseumDonateItemNotify(::Proto::MuseumDonateItemNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateItemNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDONATEITEMNOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::UInt32 get_OrganizingInteractionPointId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ORGANIZINGINTERACTIONPOINTID_OFFSET))(this);
		}

		::System::Void BuildSlotDicAndCreateInteractionPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_BUILDSLOTDICANDCREATEINTERACTIONPOINTS_OFFSET))(this);
		}

		::System::Boolean SendMuseumReplaceDonateByGuidReq(::System::UInt64 F22A32D352CEE68A, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEBYGUIDREQ_OFFSET))(this, F22A32D352CEE68A, B3D271288425E9AB);
		}

		::System::UInt32 get_OrganizingInteractType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ORGANIZINGINTERACTTYPE_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::System::UInt32>* GetDonateCfgIDSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATECFGIDSET_OFFSET))(this);
		}

		::System::Void GetGalleriesInScene()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETGALLERIESINSCENE_OFFSET))(this);
		}

		::System::Void ShowModelInEcologyCube(::System::UInt32 A798D77589A1327C, ::System::Boolean EF489728F285B0B7)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SHOWMODELINECOLOGYCUBE_OFFSET))(this, A798D77589A1327C, EF489728F285B0B7);
		}

		::miHoYo::HYG::GalleryModule_SlotLocation* FindAvailableSlotForInteractionPoint(::miHoYo::HYG::ExcelData::BDonateInteractCfg B98BF48DF52F047D, ::Proto::SlotArea_Types_SlotAreaType A61B5925AC0DC326, ::System::Collections::Generic::HashSet_1<::System::Object*>* E91DC82E2A62A9FC)
		{
			return ((::miHoYo::HYG::GalleryModule_SlotLocation*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BDonateInteractCfg, ::Proto::SlotArea_Types_SlotAreaType, ::System::Collections::Generic::HashSet_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_FINDAVAILABLESLOTFORINTERACTIONPOINT_OFFSET))(this, B98BF48DF52F047D, A61B5925AC0DC326, E91DC82E2A62A9FC);
		}

		::System::Void PlayerRemoveExhibit(::System::UInt32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_PLAYERREMOVEEXHIBIT_OFFSET))(this, EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_DonatedItems()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_DONATEDITEMS_OFFSET))(this);
		}

		::System::Void set_OrganizingInteractType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_ORGANIZINGINTERACTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ShowIdentifyPage(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_SHOWIDENTIFYPAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetCameraPointIndex(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETCAMERAPOINTINDEX_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetDonateTypesInGallery(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATETYPESINGALLERY_OFFSET))(this, E3AA237892FAE760);
		}

		::miHoYo::HYG::GalleryModule_ExhibitInfo* AcquireExhibitInfo()
		{
			return ((::miHoYo::HYG::GalleryModule_ExhibitInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ACQUIREEXHIBITINFO_OFFSET))(this);
		}

		::System::Void UnRegisterButterflyDisplay(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::GalleryFishTankMono* B6882025779FC92A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNREGISTERBUTTERFLYDISPLAY_OFFSET))(this, B376F325F0C1C7DE, B6882025779FC92A);
		}

		::System::Void OnSetDisplayAchievementRsp(::Proto::SetDisplayAchievementRsp* B211F7802949BF11, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetDisplayAchievementRsp*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONSETDISPLAYACHIEVEMENTRSP_OFFSET))(this, B211F7802949BF11, B3D271288425E9AB);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Transform*>* get_InteractionPointTransDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::UnityEngine::Transform*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_INTERACTIONPOINTTRANSDIC_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Int32 CalculateCouponIncome(::HYGProtoTool::ProtoList_1<::Proto::Item*>* A4EC6BB9DFA89506)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::ProtoList_1<::Proto::Item*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CALCULATECOUPONINCOME_OFFSET))(this, A4EC6BB9DFA89506);
		}

		::System::Void OnSyncExhibitionNotify(::Proto::SyncExhibitionNotify* E33A8AB28A494BA3)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncExhibitionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONSYNCEXHIBITIONNOTIFY_OFFSET))(this, E33A8AB28A494BA3);
		}

		::System::Void CreateInteractionPoint(::miHoYo::HYG::GalleryModule_CreateInteractionPointParam* BDB1B0C2BB1F3569)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GalleryModule_CreateInteractionPointParam*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CREATEINTERACTIONPOINT_OFFSET))(this, BDB1B0C2BB1F3569);
		}

		::System::Void OnMuseumSouvenirDataNotify(::Proto::MuseumSouvenirDataNotify* ABC973FDA1E77AF9)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumSouvenirDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMSOUVENIRDATANOTIFY_OFFSET))(this, ABC973FDA1E77AF9);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void UpdateCreatureTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATECREATURETANK_OFFSET))(this, EEE67AB72A1FFE25);
		}

		::System::Void OnAllAvailableNotiy(::Proto::OmniHandbookAllAvailableCreaturesNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAllAvailableCreaturesNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONALLAVAILABLENOTIY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean LoadExhibitsFromCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_LOADEXHIBITSFROMCACHE_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* get_CachedExhibitLookUpDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_CACHEDEXHIBITLOOKUPDIC_OFFSET))(this);
		}

		::System::Boolean HasDonated(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_HASDONATED_OFFSET))(this, A764F8EAD77F317C);
		}

		::System::Void CreatureTankOnLevelDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CREATURETANKONLEVELDESTROY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Int32>* ParseSlotType(::System::String* BE2AA4054E0678AD)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_PARSESLOTTYPE_OFFSET))(this, BE2AA4054E0678AD);
		}

		::System::UInt32 GetTankIdByConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETTANKIDBYCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void SetDonateTypeList(::System::Collections::Generic::List_1<::System::UInt32>* EFAC245D161A35C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SETDONATETYPELIST_OFFSET))(this, EFAC245D161A35C7);
		}

		::System::Void UpdateButterflyDisplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATEBUTTERFLYDISPLAY_OFFSET))(this);
		}

		::System::Void OnSyncMuseumAchievementDataNotify(::Proto::SyncMuseumAchievementDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncMuseumAchievementDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONSYNCMUSEUMACHIEVEMENTDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void set_IsOrganizingMode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_ISORGANIZINGMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMuseumReplaceDonateRsp(::Proto::MuseumReplaceDonateRsp* B211F7802949BF11, ::System::Int32 AF960DB6DA06A246, ::System::Collections::Generic::List_1<::System::UInt32>* F3CD3E158862EEED, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumReplaceDonateRsp*, ::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMREPLACEDONATERSP_OFFSET))(this, B211F7802949BF11, AF960DB6DA06A246, F3CD3E158862EEED, B3D271288425E9AB);
		}

		::System::Void OnCloseGalleryEditPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONCLOSEGALLERYEDITPAGE_OFFSET))(this);
		}

		::System::Void PlayerPutExhibit(::System::UInt32 A764F8EAD77F317C, ::System::UInt32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_PLAYERPUTEXHIBIT_OFFSET))(this, A764F8EAD77F317C, EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>* GetFishResidentsForTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GalleryFishResidentSnapshot*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETFISHRESIDENTSFORTANK_OFFSET))(this, EEE67AB72A1FFE25);
		}

		::System::Void UpdateEcologicalDisplayCube(::System::UInt32 B376F325F0C1C7DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATEECOLOGICALDISPLAYCUBE_OFFSET))(this, B376F325F0C1C7DE);
		}

		::System::Void ClearDonationPendingList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CLEARDONATIONPENDINGLIST_OFFSET))(this);
		}

		::System::Void RegisterCreatureTank(::System::UInt32 EEE67AB72A1FFE25, ::miHoYo::HYG::GalleryModule_ICreatureTank* FFEA6E27782FD2FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GalleryModule_ICreatureTank*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_REGISTERCREATURETANK_OFFSET))(this, EEE67AB72A1FFE25, FFEA6E27782FD2FC);
		}

		::System::Void SendMuseumSetDisplayReq(::System::UInt32 F222CB9BACAE15CE, ::System::UInt32 B5EBD2D5343CDB49, ::System::Boolean BA8F6FA4F28507A4, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMSETDISPLAYREQ_OFFSET))(this, F222CB9BACAE15CE, B5EBD2D5343CDB49, BA8F6FA4F28507A4, B3D271288425E9AB);
		}

		::System::Void UnregisterCreatureTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNREGISTERCREATURETANK_OFFSET))(this, EEE67AB72A1FFE25);
		}

		::System::Void _DonatePendingList_b__127_0(::System::Boolean F002E8A412CDB6D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE__DONATEPENDINGLIST_B__127_0_OFFSET))(this, F002E8A412CDB6D0);
		}

		::System::Void OnAllLevelPrepared()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONALLLEVELPREPARED_OFFSET))(this);
		}

		::System::Void SortCreature(::System::Collections::Generic::List_1<::System::UInt32>*& B8C21C367D7C03A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SORTCREATURE_OFFSET))(this, B8C21C367D7C03A6);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::String*>*>* GetAssetPathsList(::System::Collections::Generic::HashSet_1<::System::UInt32>* F34E14B91C45C63A)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Il2CppArray<::System::String*>*>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETASSETPATHSLIST_OFFSET))(this, F34E14B91C45C63A);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_DonationPendingDic()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_DONATIONPENDINGDIC_OFFSET))(this);
		}

		::System::Boolean get_IsOrganizingMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ISORGANIZINGMODE_OFFSET))(this);
		}

		::System::Void SetGalleryGameObject(::UnityEngine::GameObject* F863D550FA1EE4B1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SETGALLERYGAMEOBJECT_OFFSET))(this, F863D550FA1EE4B1);
		}

		::HYGProtoTool::ProtoList_1<::Proto::Item*>* get_DonationPendingList()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_DONATIONPENDINGLIST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg>* GetBookAssetPaths(::System::Collections::Generic::HashSet_1<::System::UInt32>* F34E14B91C45C63A)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BEntityCfg>*(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETBOOKASSETPATHS_OFFSET))(this, F34E14B91C45C63A);
		}

		::System::Void RefreshCreatureByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_REFRESHCREATUREBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void AddDonationPendingItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ADDDONATIONPENDINGITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Int32 _SortCreature_b__202_0(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE__SORTCREATURE_B__202_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void OnUIUpdated(::System::Int32 B684CC385C9590BA, ::System::Int32 B6224D33046BE4A1, ::System::UInt32 E00FB64F702CA1C9, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONUIUPDATED_OFFSET))(this, B684CC385C9590BA, B6224D33046BE4A1, E00FB64F702CA1C9, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::miHoYo::HYG::GalleryModule_ExhibitInfo* GetExhibitInfo(::System::UInt32 E00FB64F702CA1C9, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::miHoYo::HYG::GalleryModule_ExhibitInfo*(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETEXHIBITINFO_OFFSET))(this, E00FB64F702CA1C9, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::UInt32 GetStarLevelBySizeScale(::System::Double A1C02FE0DFD1285C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETSTARLEVELBYSIZESCALE_OFFSET))(this, A1C02FE0DFD1285C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Item*>* CollectReplaceDonateCandidates(::System::UInt32 F222CB9BACAE15CE, ::System::Boolean F6880D3B624AE4D4)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::Item*>*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_COLLECTREPLACEDONATECANDIDATES_OFFSET))(this, F222CB9BACAE15CE, F6880D3B624AE4D4);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void SendExhibitChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDEXHIBITCHANGES_OFFSET))(this);
		}

		::System::Void UnloadExhibit(::System::UInt32 E00FB64F702CA1C9, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNLOADEXHIBIT_OFFSET))(this, E00FB64F702CA1C9, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Void set_DonationPendingDic(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_DONATIONPENDINGDIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>* get_ExhibitInfos()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_EXHIBITINFOS_OFFSET))(this);
		}

		::System::Boolean TryGetTankIdByCreatureGuid(::System::UInt64 FACD45542242DFC4, ::System::UInt32& EEE67AB72A1FFE25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_TRYGETTANKIDBYCREATUREGUID_OFFSET))(this, FACD45542242DFC4, EEE67AB72A1FFE25);
		}

		::System::Void OnMuseumAchievementUpdateNotify(::Proto::MuseumAchievementUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumAchievementUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMACHIEVEMENTUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* ParseSlotItemType(::System::String* EC4DFF9B3BC65A90)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_PARSESLOTITEMTYPE_OFFSET))(this, EC4DFF9B3BC65A90);
		}

		::HYGProtoTool::ProtoList_1<::Proto::Item*>* get_LastDonation()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_LASTDONATION_OFFSET))(this);
		}

		::System::Boolean get_ShowIdentifyPage()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_SHOWIDENTIFYPAGE_OFFSET))(this);
		}

		::System::Void Donate(::System::Collections::Generic::IEnumerable_1<::Proto::Item*>* A7475DA676B8D93F, ::System::Action_1<::System::Boolean>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::Item*>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_DONATE_OFFSET))(this, A7475DA676B8D93F, B3D271288425E9AB);
		}

		::System::Void OnSetMuseumAutoDisplayRsp(::Proto::SetMuseumAutoDisplayRsp* B211F7802949BF11, ::System::UInt32 F222CB9BACAE15CE, ::System::Boolean ED7BB1451194DA2C, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetMuseumAutoDisplayRsp*, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONSETMUSEUMAUTODISPLAYRSP_OFFSET))(this, B211F7802949BF11, F222CB9BACAE15CE, ED7BB1451194DA2C, B3D271288425E9AB);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_OwnerDonatedItems()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_OWNERDONATEDITEMS_OFFSET))(this);
		}

		::System::Boolean IsAutoDisplayOn(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ISAUTODISPLAYON_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void CreatureTankOnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CREATURETANKONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void OnOpenGalleryEditPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONOPENGALLERYEDITPAGE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetCreatureGuidsForTank(::System::UInt32 EEE67AB72A1FFE25)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETCREATUREGUIDSFORTANK_OFFSET))(this, EEE67AB72A1FFE25);
		}

		::System::Void set_IsOrganizing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_ISORGANIZING_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::System::String*>* GetAssetPaths(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETASSETPATHS_OFFSET))(this, AA53656A73EE4BD7);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetDonateTypesInGalleryAndApp(::System::UInt32 E3AA237892FAE760, ::System::Int32 AA4450583DCB3792)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATETYPESINGALLERYANDAPP_OFFSET))(this, E3AA237892FAE760, AA4450583DCB3792);
		}

		::System::Boolean IsSouvenirSlotPreUnlocked(::System::UInt32 ACEE1142FD700270, ::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ISSOUVENIRSLOTPREUNLOCKED_OFFSET))(this, ACEE1142FD700270, F9DDC8252BE69B4E);
		}

		::System::Void DonatePendingList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_DONATEPENDINGLIST_OFFSET))(this);
		}

		::System::Int32 GetTotalAvailableNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETTOTALAVAILABLENUM_OFFSET))(this);
		}

		::System::Void OpenGalleryEditUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_OPENGALLERYEDITUI_OFFSET))(this);
		}

		::System::Void AddCameraTransPointInfo(::UnityEngine::Transform* B567571E839B2CC1, ::miHoYo::HYG::ExcelData::BDonateInteractCfg A5F9B98E0439D19F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::miHoYo::HYG::ExcelData::BDonateInteractCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ADDCAMERATRANSPOINTINFO_OFFSET))(this, B567571E839B2CC1, A5F9B98E0439D19F);
		}

		static ::UnityEngine::Transform* FindDeepChild(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_FINDDEEPCHILD_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
		}

		::System::UInt32 GetDonatedStarLevel(::System::UInt32 A764F8EAD77F317C)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATEDSTARLEVEL_OFFSET))(this, A764F8EAD77F317C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>* get_AllSouvenirItemInfos()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::HYGProtoTool::ProtoList_1<::Proto::SouvenirShopSlotInfo*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ALLSOUVENIRITEMINFOS_OFFSET))(this);
		}

		::System::Void OnMuseumDataNotify(::Proto::MuseumDataNotify* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDATANOTIFY_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void RegisterEcologicalDisplayCube(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::EcologicalDisplayCube* EDEC98A1891B04B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::EcologicalDisplayCube*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_REGISTERECOLOGICALDISPLAYCUBE_OFFSET))(this, B376F325F0C1C7DE, EDEC98A1891B04B5);
		}

		::System::Collections::Generic::HashSet_1<::System::Int32>* get_AvaliableConfigIds()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_AVALIABLECONFIGIDS_OFFSET))(this);
		}

		::System::Void LockCameraToCameraPoint(::System::UInt32 EEE71B55C5218687, ::System::Int32 FCADF4F766CB85D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_LOCKCAMERATOCAMERAPOINT_OFFSET))(this, EEE71B55C5218687, FCADF4F766CB85D0);
		}

		::System::Void SetGhostItemVisibility(::System::Boolean B9AC478786C07E7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SETGHOSTITEMVISIBILITY_OFFSET))(this, B9AC478786C07E7B);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetDonateTypeList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATETYPELIST_OFFSET))(this);
		}

		::System::Void OnMuseumDonateRsp(::Proto::MuseumDonateRsp* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MuseumDonateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONMUSEUMDONATERSP_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void ApplyDonateList(::System::Collections::Generic::IEnumerable_1<::Proto::MuseumDonate*>* F52A5A040A11D3AF, ::System::Boolean BEF58256D197E291, ::System::Boolean E9E33A433DDE7382)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::MuseumDonate*>*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_APPLYDONATELIST_OFFSET))(this, F52A5A040A11D3AF, BEF58256D197E291, E9E33A433DDE7382);
		}

		::System::Void UpdateEcologicalDisplayCube_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATEECOLOGICALDISPLAYCUBE_1_OFFSET))(this);
		}

		::System::Void UnlockCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNLOCKCAMERA_OFFSET))(this);
		}

		::System::Void UpdateGhostItem(::System::Int32 AC4BB3D3AC0F5A08, ::miHoYo::HYG::GalleryModule_SlotLocation* A793F3ACA08936C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::GalleryModule_SlotLocation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATEGHOSTITEM_OFFSET))(this, AC4BB3D3AC0F5A08, A793F3ACA08936C8);
		}

		::System::Collections::Generic::List_1<::System::Int32>* GetDonateTypeForSlot(::System::Int32 EEE71B55C5218687, ::Proto::SlotArea_Types_SlotAreaType BE2AA4054E0678AD, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID, ::System::Int32, ::Proto::SlotArea_Types_SlotAreaType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETDONATETYPEFORSLOT_OFFSET))(this, EEE71B55C5218687, BE2AA4054E0678AD, F9DDC8252BE69B4E);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MuseumAchievement*>* get_MuseumAchievements()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::MuseumAchievement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_MUSEUMACHIEVEMENTS_OFFSET))(this);
		}

		::System::Void PlaySelectedEffect(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_PLAYSELECTEDEFFECT_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_CreatureTanks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_CREATURETANKS_OFFSET))(this);
		}

		::System::Void SyncMuseumOwner()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SYNCMUSEUMOWNER_OFFSET))(this);
		}

		::System::Void SendSetDisplayAchievementReq(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* E8687B9C146B2D76, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDSETDISPLAYACHIEVEMENTREQ_OFFSET))(this, E8687B9C146B2D76, B3D271288425E9AB);
		}

		::System::Int32 SendMuseumReplaceDonateReq_1(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::System::Collections::Generic::List_1<::System::UInt32>* F3CD3E158862EEED, ::System::Action_2<::System::Int32, ::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Action_2<::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SENDMUSEUMREPLACEDONATEREQ_1_OFFSET))(this, F3E4189A456A87AD, F3CD3E158862EEED, B3D271288425E9AB);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemIdsInGallery(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETITEMIDSINGALLERY_OFFSET))(this, E3AA237892FAE760);
		}

		static ::System::Boolean IsOtherPlayerWorld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ISOTHERPLAYERWORLD_OFFSET))();
		}

		::System::Void UpdateCreatureTanks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATECREATURETANKS_OFFSET))(this);
		}

		::System::Void OnAvailableChangeNotify(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONAVAILABLECHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void OnEcoglobeDonateRsp(::Proto::EcoglobeDonateRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_ONECOGLOBEDONATERSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void set_OrganizingInteractionPointId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_SET_ORGANIZINGINTERACTIONPOINTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RegisterButterflyDisplay(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::GalleryFishTankMono* B6882025779FC92A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::GalleryFishTankMono*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_REGISTERBUTTERFLYDISPLAY_OFFSET))(this, B376F325F0C1C7DE, B6882025779FC92A);
		}

		::System::Void RecycleCachedExhibitLookup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_RECYCLECACHEDEXHIBITLOOKUP_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetSlot(::miHoYo::HYG::GalleryModule_SlotLocation* A793F3ACA08936C8)
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID, ::miHoYo::HYG::GalleryModule_SlotLocation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETSLOT_OFFSET))(this, A793F3ACA08936C8);
		}

		::System::Void UnRegisterEcologicalDisplayCube(::System::UInt32 B376F325F0C1C7DE, ::miHoYo::HYG::EcologicalDisplayCube* EDEC98A1891B04B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::EcologicalDisplayCube*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UNREGISTERECOLOGICALDISPLAYCUBE_OFFSET))(this, B376F325F0C1C7DE, EDEC98A1891B04B5);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*>* GetTankFishInfoById()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETTANKFISHINFOBYID_OFFSET))(this);
		}

		::System::Boolean TryGetTankPosition(::System::UInt32 EEE67AB72A1FFE25, ::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_TRYGETTANKPOSITION_OFFSET))(this, EEE67AB72A1FFE25, E9B0D312D0999C8E);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_AchievementDisplayMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GET_ACHIEVEMENTDISPLAYMAP_OFFSET))(this);
		}

		::System::Void DonatePendingDicAndDisplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_DONATEPENDINGDICANDDISPLAY_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* GetItemIdsByAppType(::System::UInt32 E3AA237892FAE760)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_GETITEMIDSBYAPPTYPE_OFFSET))(this, E3AA237892FAE760);
		}

		::System::Void UpdateButterflyDisplay_1(::System::UInt32 B376F325F0C1C7DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GALLERYMODULE_UPDATEBUTTERFLYDISPLAY_1_OFFSET))(this, B376F325F0C1C7DE);
		}
	};
}
