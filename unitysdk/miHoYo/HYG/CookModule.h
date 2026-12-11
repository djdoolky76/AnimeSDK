#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/CookModule_ExploreCookOutcome.h"
#include "unitysdk/miHoYo/HYG/CookRecipeGuessTipType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookRecipeCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookWareCfg.h"
#include "unitysdk/miHoYo/HYG/CookModule_E4FBDB5395848A54.h"

class IngredientInfo;
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool::Condition { class ConditionTreeNode; }
namespace Proto { class AllCookRecipeCategoryNotify; }
namespace Proto { class AllCookRecipeDataNotify; }
namespace Proto { class AllUnlockedCookwareNotify; }
namespace Proto { class ChefLevelData; }
namespace Proto { class ChefLevelDataNotify; }
namespace Proto { class ConditionTreeNode; }
namespace Proto { class CookExtraInfo; }
namespace Proto { class CookFinishBatchRsp; }
namespace Proto { class CookRecipe; }
namespace Proto { class CookRecipeCategory; }
namespace Proto { class CookRecipeCollectRsp; }
namespace Proto { class CookRecipeDataChangeNotify; }
namespace Proto { class CookRecipeTryRsp; }
namespace Proto { class CookwareSwitchRsp; }
namespace Proto { class FoodQuickBarNotify; }
namespace Proto { class FoodQuickBarSetRsp; }
namespace Proto { class GuidCountPair; }
namespace Proto { class Item; }
namespace Proto { class ReceiveChefLevelRewardRsp; }
namespace Proto { class UnlockedCookwareNotify; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CategoryConditionInfo; }
namespace miHoYo::HYG { class ChefLevelChangeInfo; }
namespace miHoYo::HYG { class ChefLevelGateConditionInfo; }
namespace miHoYo::HYG { class ConditionDescription; }
namespace miHoYo::HYG { class IConditionDesc; }
namespace miHoYo::HYG { class PacketModule; }
namespace miHoYo::HYG { class RecipeChangeInfo; }
namespace miHoYo::HYG { class VirtualStackBase; }

#define MIHOYO_HYG_COOKMODULE_ADDCOOKRESULTITEM_OFFSET UNITYSDK_OFFSET(0x9D4CE00)
#define MIHOYO_HYG_COOKMODULE_ADD_ONCURCOOKRESULTREADY_OFFSET UNITYSDK_OFFSET(0x9D57D90)
#define MIHOYO_HYG_COOKMODULE_APPLYFAVORITELOCAL_OFFSET UNITYSDK_OFFSET(0x9D4D100)
#define MIHOYO_HYG_COOKMODULE_AREALLCOOKBATCHRESULTSFAILED_OFFSET UNITYSDK_OFFSET(0x9D4F740)
#define MIHOYO_HYG_COOKMODULE_BEGINEXPLORECOOKFLOW_OFFSET UNITYSDK_OFFSET(0x9D55C60)
#define MIHOYO_HYG_COOKMODULE_BUILDCHEFLEVELCFGCONDITIONS_OFFSET UNITYSDK_OFFSET(0x9D44F70)
#define MIHOYO_HYG_COOKMODULE_BUILDCHEFLEVELCHANGEINFO_OFFSET UNITYSDK_OFFSET(0x9D52800)
#define MIHOYO_HYG_COOKMODULE_BUILDREQUIREDINGREDIENTSLOTS_OFFSET UNITYSDK_OFFSET(0x9D50190)
#define MIHOYO_HYG_COOKMODULE_BUILDTYPETAGEXPRESSIONWITHOUTRANK_OFFSET UNITYSDK_OFFSET(0x9D4EF10)
#define MIHOYO_HYG_COOKMODULE_BUILDUNLOCKCONDITIONDESCBYCATEGORYID_OFFSET UNITYSDK_OFFSET(0x9D4E800)
#define MIHOYO_HYG_COOKMODULE_BUILDUSEDCFGIDS_OFFSET UNITYSDK_OFFSET(0x9D4FD30)
#define MIHOYO_HYG_COOKMODULE_CALCMAKECOUNTBYSTOCK_OFFSET UNITYSDK_OFFSET(0x9D56450)
#define MIHOYO_HYG_COOKMODULE_CANCLAIMCHEFLEVELREWARD_OFFSET UNITYSDK_OFFSET(0x9D59E70)
#define MIHOYO_HYG_COOKMODULE_CANFAVORITECOOKRECIPE_OFFSET UNITYSDK_OFFSET(0x9D46C10)
#define MIHOYO_HYG_COOKMODULE_CATEGORYISUNLOCKBYID_OFFSET UNITYSDK_OFFSET(0x9D54B30)
#define MIHOYO_HYG_COOKMODULE_CLEARCHEFLEVELCHANGEINFO_OFFSET UNITYSDK_OFFSET(0x9D563B0)
#define MIHOYO_HYG_COOKMODULE_CLEARCOOKBATCHEXTRAINFOS_OFFSET UNITYSDK_OFFSET(0x9D4DA30)
#define MIHOYO_HYG_COOKMODULE_CLEARCOOKRESULTITEMS_OFFSET UNITYSDK_OFFSET(0x9D546A0)
#define MIHOYO_HYG_COOKMODULE_CLEARCURCOOKEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x9D5A740)
#define MIHOYO_HYG_COOKMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0x9D52CA0)
#define MIHOYO_HYG_COOKMODULE_CLEARPENDINGCHEFLEVELUPINFO_OFFSET UNITYSDK_OFFSET(0x9D51CB0)
#define MIHOYO_HYG_COOKMODULE_COLLECTCHEFLEVELCFGCONDITIONS_OFFSET UNITYSDK_OFFSET(0x9D4F380)
#define MIHOYO_HYG_COOKMODULE_COLLECTCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0x9D4E5F0)
#define MIHOYO_HYG_COOKMODULE_COOKRECIPEISLEARNED_OFFSET UNITYSDK_OFFSET(0x9D57DF0)
#define MIHOYO_HYG_COOKMODULE_COOKWAREISUNLOCKBYRECIPEID_OFFSET UNITYSDK_OFFSET(0x9D55AD0)
#define MIHOYO_HYG_COOKMODULE_COOKWAREISUNLOCK_OFFSET UNITYSDK_OFFSET(0x9D56C60)
#define MIHOYO_HYG_COOKMODULE_COUNTFILLEDFOODQUICKBARSLOTS_OFFSET UNITYSDK_OFFSET(0x9D46560)
#define MIHOYO_HYG_COOKMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0x9D4BF90)
#define MIHOYO_HYG_COOKMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0x9D59250)
#define MIHOYO_HYG_COOKMODULE_ENSURERECIPECHANGEINFOFORCHECKOUT_OFFSET UNITYSDK_OFFSET(0x9D51520)
#define MIHOYO_HYG_COOKMODULE_EVALUATEINGREDIENTTIPTYPE_OFFSET UNITYSDK_OFFSET(0x9D50A80)
#define MIHOYO_HYG_COOKMODULE_FILLCHEFLEVELGATECONDITIONDESC_OFFSET UNITYSDK_OFFSET(0x9D49D40)
#define MIHOYO_HYG_COOKMODULE_FINDFOODQUICKBARGUIDINSTACK_OFFSET UNITYSDK_OFFSET(0x9D52D40)
#define MIHOYO_HYG_COOKMODULE_FINDFOODQUICKBARREPLACEGUID_OFFSET UNITYSDK_OFFSET(0x9D4B240)
#define MIHOYO_HYG_COOKMODULE_FINDMATCHEDUSEDITEMINDEX_OFFSET UNITYSDK_OFFSET(0x9D506F0)
#define MIHOYO_HYG_COOKMODULE_GETALLCOOKRECIPECATEGORY_OFFSET UNITYSDK_OFFSET(0x9D59560)
#define MIHOYO_HYG_COOKMODULE_GETALLCOOKRECIPE_OFFSET UNITYSDK_OFFSET(0x9D4E550)
#define MIHOYO_HYG_COOKMODULE_GETALLFOODQUICKBARSLOTDATA_OFFSET UNITYSDK_OFFSET(0x9D4F6A0)
#define MIHOYO_HYG_COOKMODULE_GETALLLEARNEDCOOKRECIPETAGS_OFFSET UNITYSDK_OFFSET(0x9D4DB40)
#define MIHOYO_HYG_COOKMODULE_GETALLLEARNEDCOOKRECIPE_OFFSET UNITYSDK_OFFSET(0x9D4E0E0)
#define MIHOYO_HYG_COOKMODULE_GETBATCHCOOKUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0x9D57AB0)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVELCHANGEINFO_OFFSET UNITYSDK_OFFSET(0x9D58AB0)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVELCONDITIONDISPLAYLIST_OFFSET UNITYSDK_OFFSET(0x9D44D60)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVELDATA_OFFSET UNITYSDK_OFFSET(0x9D55820)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVELEXP_OFFSET UNITYSDK_OFFSET(0x9D4F8C0)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVELGATECONDITIONS_OFFSET UNITYSDK_OFFSET(0x9D4E450)
#define MIHOYO_HYG_COOKMODULE_GETCHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x9D51E40)
#define MIHOYO_HYG_COOKMODULE_GETCOOKBATCHEXTRAINFOS_OFFSET UNITYSDK_OFFSET(0x9D453E0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKBATCHREPRESENTPRIORITY_OFFSET UNITYSDK_OFFSET(0x9D57620)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEBYCOOKWARECFGID_OFFSET UNITYSDK_OFFSET(0x9D58360)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEBYCOOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x9D581D0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNTBYQUALITY_OFFSET UNITYSDK_OFFSET(0x9D53340)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x9D533F0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNT_OFFSET UNITYSDK_OFFSET(0x9D54490)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECATEGORYBYID_OFFSET UNITYSDK_OFFSET(0x9D46EA0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECOUNTBYCATEGORYID_OFFSET UNITYSDK_OFFSET(0x9D55DD0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEDATABYID_OFFSET UNITYSDK_OFFSET(0x9D48590)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEFAVORITETIME_OFFSET UNITYSDK_OFFSET(0x9D56B60)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRECIPESBYCATEGORYID_OFFSET UNITYSDK_OFFSET(0x9D475D0)
#define MIHOYO_HYG_COOKMODULE_GETCOOKRESULTITEMS_OFFSET UNITYSDK_OFFSET(0x9D59600)
#define MIHOYO_HYG_COOKMODULE_GETCOOKWARECFGIDBYRECIPEID_OFFSET UNITYSDK_OFFSET(0x9D50D20)
#define MIHOYO_HYG_COOKMODULE_GETCURCOOKEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x9D49090)
#define MIHOYO_HYG_COOKMODULE_GETCURINTERACTINGCOOKWARECFG_OFFSET UNITYSDK_OFFSET(0x9D518B0)
#define MIHOYO_HYG_COOKMODULE_GETCURINTERACTINGCOOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x9D532A0)
#define MIHOYO_HYG_COOKMODULE_GETDAILYREPEATCOOKEXPOBTAINED_OFFSET UNITYSDK_OFFSET(0x9D5A8E0)
#define MIHOYO_HYG_COOKMODULE_GETFOODQUICKBAREFFECTIVEGUID_OFFSET UNITYSDK_OFFSET(0x9D4B130)
#define MIHOYO_HYG_COOKMODULE_GETINGREDIENTCELLNUM_OFFSET UNITYSDK_OFFSET(0x9D547B0)
#define MIHOYO_HYG_COOKMODULE_GETINGREDIENTTYPEDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x9D4FA10)
#define MIHOYO_HYG_COOKMODULE_GETLASTANDCURINGREDIENTCELLNUM_OFFSET UNITYSDK_OFFSET(0x9D5AA30)
#define MIHOYO_HYG_COOKMODULE_GETLASTSELECTCOOKRECIPE_OFFSET UNITYSDK_OFFSET(0x9D48370)
#define MIHOYO_HYG_COOKMODULE_GETLOCKEDCHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x9D599D0)
#define MIHOYO_HYG_COOKMODULE_GETPENDINGCHEFLEVELUPINFO_OFFSET UNITYSDK_OFFSET(0x9D470B0)
#define MIHOYO_HYG_COOKMODULE_GETRECIPECHANGEINFO_OFFSET UNITYSDK_OFFSET(0x9D51810)
#define MIHOYO_HYG_COOKMODULE_GETSELECTEDINGREDIENTINFO_OFFSET UNITYSDK_OFFSET(0x9D5A840)
#define MIHOYO_HYG_COOKMODULE_GETSLOTPREFERREDCFGIDS_OFFSET UNITYSDK_OFFSET(0x9D47150)
#define MIHOYO_HYG_COOKMODULE_GETUNLOCKCONDITIONDESCBYCATEGORYID_OFFSET UNITYSDK_OFFSET(0x9D52220)
#define MIHOYO_HYG_COOKMODULE_GETUNLOCKCONDITIONDESCBYRECIPEID_OFFSET UNITYSDK_OFFSET(0x9D51FD0)
#define MIHOYO_HYG_COOKMODULE_GETUNLOCKCOOKWAREIDS_OFFSET UNITYSDK_OFFSET(0x9D57730)
#define MIHOYO_HYG_COOKMODULE_GET_MAXCOOKPROFICIENCYLEVEL_OFFSET UNITYSDK_OFFSET(0x9D5B020)
#define MIHOYO_HYG_COOKMODULE_HASCHEFLEVELREWARD_OFFSET UNITYSDK_OFFSET(0x9D54090)
#define MIHOYO_HYG_COOKMODULE_HASCURCOOKRESULT_OFFSET UNITYSDK_OFFSET(0x9D4CD00)
#define MIHOYO_HYG_COOKMODULE_INGREDIENTCELLISUNLOCKBYINDEX_OFFSET UNITYSDK_OFFSET(0x9D51D50)
#define MIHOYO_HYG_COOKMODULE_INITBATCHCOOKUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0x9D4A850)
#define MIHOYO_HYG_COOKMODULE_INITRECIPEIDANDCOOKWAREIDDIC_OFFSET UNITYSDK_OFFSET(0x9D45480)
#define MIHOYO_HYG_COOKMODULE_ISCANBATCHCOOK_OFFSET UNITYSDK_OFFSET(0x9D57920)
#define MIHOYO_HYG_COOKMODULE_ISCHEFLEVELCONDITIONLOCKED_OFFSET UNITYSDK_OFFSET(0x9D555F0)
#define MIHOYO_HYG_COOKMODULE_ISCHEFLEVELREWARDRECEIVED_OFFSET UNITYSDK_OFFSET(0x9D57EB0)
#define MIHOYO_HYG_COOKMODULE_ISCOOKRECIPEFAVORITE_OFFSET UNITYSDK_OFFSET(0x9D46B50)
#define MIHOYO_HYG_COOKMODULE_ISFOODQUICKBARGUIDOCCUPIED_OFFSET UNITYSDK_OFFSET(0x9D52F60)
#define MIHOYO_HYG_COOKMODULE_ISINGREDIENTMATCHEDBYTAGEXPRESSION_OFFSET UNITYSDK_OFFSET(0x9D4D240)
#define MIHOYO_HYG_COOKMODULE_ISINGREDIENTMATCHED_OFFSET UNITYSDK_OFFSET(0x9D4EE00)
#define MIHOYO_HYG_COOKMODULE_ISITEMHASRANKTAG_OFFSET UNITYSDK_OFFSET(0x9D54550)
#define MIHOYO_HYG_COOKMODULE_ISRANKTAG_OFFSET UNITYSDK_OFFSET(0x9D50E60)
#define MIHOYO_HYG_COOKMODULE_NOTIFYCOOKPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9D56AA0)
#define MIHOYO_HYG_COOKMODULE_NOTIFYEXPLORECOOKPERFORMANCEFINISHED_OFFSET UNITYSDK_OFFSET(0x9D51000)
#define MIHOYO_HYG_COOKMODULE_ONALLCOOKRECIPECATEGORYNOTIFY_OFFSET UNITYSDK_OFFSET(0x9D58B50)
#define MIHOYO_HYG_COOKMODULE_ONALLCOOKRECIPEDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9D4A0C0)
#define MIHOYO_HYG_COOKMODULE_ONALLUNLOCKEDCOOKWARENOTIFY_OFFSET UNITYSDK_OFFSET(0x9D58020)
#define MIHOYO_HYG_COOKMODULE_ONCHEFLEVELDATANOTIFY_OFFSET UNITYSDK_OFFSET(0x9D524A0)
#define MIHOYO_HYG_COOKMODULE_ONCHEFLEVELGATECONDITIONUPDATE_OFFSET UNITYSDK_OFFSET(0x9D51B30)
#define MIHOYO_HYG_COOKMODULE_ONCOOKFINISHBATCHRSP_OFFSET UNITYSDK_OFFSET(0x9D56D20)
#define MIHOYO_HYG_COOKMODULE_ONCOOKRECIPECOLLECTRSP_OFFSET UNITYSDK_OFFSET(0x9D4CFB0)
#define MIHOYO_HYG_COOKMODULE_ONCOOKRECIPEDATACHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0x9D4D330)
#define MIHOYO_HYG_COOKMODULE_ONCOOKRECIPETRYRSP_OFFSET UNITYSDK_OFFSET(0x9D47AB0)
#define MIHOYO_HYG_COOKMODULE_ONCOOKWARESWITCHRSP_OFFSET UNITYSDK_OFFSET(0x9D4CBB0)
#define MIHOYO_HYG_COOKMODULE_ONFOODQUICKBARNOTIFY_OFFSET UNITYSDK_OFFSET(0x9D54CE0)
#define MIHOYO_HYG_COOKMODULE_ONFOODQUICKBARSETRSP_OFFSET UNITYSDK_OFFSET(0x9D59F40)
#define MIHOYO_HYG_COOKMODULE_ONPACKETITEMCHANGEEND_OFFSET UNITYSDK_OFFSET(0x9D460A0)
#define MIHOYO_HYG_COOKMODULE_ONPACKETITEMREMOVING_OFFSET UNITYSDK_OFFSET(0x9D4ADA0)
#define MIHOYO_HYG_COOKMODULE_ONRECEIVECHEFLEVELREWARDRSP_OFFSET UNITYSDK_OFFSET(0x9D57B60)
#define MIHOYO_HYG_COOKMODULE_ONUNLOCKEDCOOKWARENOTIFY_OFFSET UNITYSDK_OFFSET(0x9D589E0)
#define MIHOYO_HYG_COOKMODULE_RECEIVECHEFLEVELREWARD_OFFSET UNITYSDK_OFFSET(0x9D59C00)
#define MIHOYO_HYG_COOKMODULE_REGISTERCHEFLEVELGATES_OFFSET UNITYSDK_OFFSET(0x9D49180)
#define MIHOYO_HYG_COOKMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x9D4C0F0)
#define MIHOYO_HYG_COOKMODULE_REMOVEFOODQUICKBARSLOTSNOTINPACKET_OFFSET UNITYSDK_OFFSET(0x9D550D0)
#define MIHOYO_HYG_COOKMODULE_REMOVE_ONCURCOOKRESULTREADY_OFFSET UNITYSDK_OFFSET(0x9D5AFB0)
#define MIHOYO_HYG_COOKMODULE_REPORTFOODQUICKBAREDIT_OFFSET UNITYSDK_OFFSET(0x9D5A100)
#define MIHOYO_HYG_COOKMODULE_RESETEXPLORECOOKFLOW_OFFSET UNITYSDK_OFFSET(0x9D46FF0)
#define MIHOYO_HYG_COOKMODULE_SETCOOKRECIPEFAVORITE_OFFSET UNITYSDK_OFFSET(0x9D468E0)
#define MIHOYO_HYG_COOKMODULE_SETCURCOOKEXTRAINFO_OFFSET UNITYSDK_OFFSET(0x9D48830)
#define MIHOYO_HYG_COOKMODULE_SETCURINTERACTINGCOOKWAREGUID_OFFSET UNITYSDK_OFFSET(0x9D55BB0)
#define MIHOYO_HYG_COOKMODULE_SETEXPLORECOOKOUTCOME_OFFSET UNITYSDK_OFFSET(0x9D48720)
#define MIHOYO_HYG_COOKMODULE_SETFOODQUICKBARSLOT_OFFSET UNITYSDK_OFFSET(0x9D55970)
#define MIHOYO_HYG_COOKMODULE_SETHASQUICKEATFOOD_OFFSET UNITYSDK_OFFSET(0x9D53FE0)
#define MIHOYO_HYG_COOKMODULE_SETLASTSELECTCOOKRECIPE_OFFSET UNITYSDK_OFFSET(0x9D57500)
#define MIHOYO_HYG_COOKMODULE_SETRECIPECHANGEINFO_OFFSET UNITYSDK_OFFSET(0x9D48460)
#define MIHOYO_HYG_COOKMODULE_SETSELECTEDINGREDIENTINFO_OFFSET UNITYSDK_OFFSET(0x9D541C0)
#define MIHOYO_HYG_COOKMODULE_SHOULDDEFEREXPLORECOOKHARVEST_OFFSET UNITYSDK_OFFSET(0x9D52400)
#define MIHOYO_HYG_COOKMODULE_SYNCFAVORITERECIPETIMEFROMRECIPES_OFFSET UNITYSDK_OFFSET(0x9D4A2B0)
#define MIHOYO_HYG_COOKMODULE_SYNCFAVORITERECIPETIMEONRECIPECHANGED_OFFSET UNITYSDK_OFFSET(0x9D4D8D0)
#define MIHOYO_HYG_COOKMODULE_TOGGLECOOKRECIPEFAVORITE_OFFSET UNITYSDK_OFFSET(0x9D59840)
#define MIHOYO_HYG_COOKMODULE_TRYCOLLECTCHEFLEVELGATECONDITIONS_OFFSET UNITYSDK_OFFSET(0x9D49920)
#define MIHOYO_HYG_COOKMODULE_TRYDISPATCHEXPLORECOOKOUTCOME_OFFSET UNITYSDK_OFFSET(0x9D51200)
#define MIHOYO_HYG_COOKMODULE_TRYGETCOOKRECIPEGUESSTIP_OFFSET UNITYSDK_OFFSET(0x9D48970)
#define MIHOYO_HYG_COOKMODULE_TRYGETFOODQUICKBARSLOTGUID_OFFSET UNITYSDK_OFFSET(0x9D5A620)
#define MIHOYO_HYG_COOKMODULE_TRYSHOWFOODQUICKBAREMPTYTIPS_OFFSET UNITYSDK_OFFSET(0x9D46750)
#define MIHOYO_HYG_COOKMODULE_UNREGISTERCHEFLEVELGATES_OFFSET UNITYSDK_OFFSET(0x9D52920)
#define MIHOYO_HYG_COOKMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0x9D4B4D0)
#define MIHOYO_HYG_COOKMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D54270)
#define MIHOYO_HYG_COOKMODULE__GETCOOKRECIPECANMAKECOUNTINTERNAL_B__147_0_OFFSET UNITYSDK_OFFSET(0x9D5B010)
#define MIHOYO_HYG_COOKMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0x9D54540)
#define MIHOYO_HYG_COOKMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0x9D5A830)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookModule_TypeDefinitionIndex = 22877;

	class CookModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		::HYGProtoTool::ProtoRef_1<::Proto::CookExtraInfo*> _recipeChangeExtraInfoRef; // 0x10
		::System::Byte _padding0[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int64>* _dicFavoriteRecipeTime; // 0x20
		::miHoYo::HYG::ChefLevelChangeInfo* _chefLevelChangeInfo; // 0x28
		::Proto::CookExtraInfo* _exploreCookExtraInfo; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*>* _dicChefLevelGateConditions; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* _dicFoodQuickBarReplaceCache; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>*>* _dicCategoryUnlockConditionDesc; // 0x48
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _hsChefLevelGateGuids; // 0x50
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _hsUnlockCookwareIds; // 0x58
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipeCategory*>* _dicAllCookRecipeCategory; // 0x60
		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipe*>* _dicAllCookRecipeData; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*>* _dicChefLevelCfgConditions; // 0x70
		::HYGProtoTool::ProtoRef_1<::Proto::ChefLevelData*> _chefLevelDataRef; // 0x78
		::System::Byte _padding1[0x8];
		::HYGProtoTool::ProtoRef_1<::Proto::CookExtraInfo*> _curCookExtraInfoRef; // 0x88
		::System::Byte _padding2[0x8];
		::System::Action* OnCurCookResultReady; // 0x98
		::System::Collections::Generic::List_1<::Proto::Item*>* _cookResultItems; // 0xA0
		::HYGProtoTool::ProtoRef_1<::Proto::CookRecipe*> _lastSelectCookRecipe; // 0xA8
		::System::Byte _padding3[0x8];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* _dicFoodQuickBarSlotData; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _dicRecipeIdAndCookwareId; // 0xC0
		::System::Collections::Generic::HashSet_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tagBuffer; // 0xC8
		::miHoYo::HYG::ChefLevelChangeInfo* _pendingChefLevelUpInfo; // 0xD0
		::System::Collections::Generic::List_1<::Proto::CookExtraInfo*>* _cookBatchExtraInfos; // 0xD8
		::IngredientInfo* _selectedIngredientInfo; // 0xE0
		::miHoYo::HYG::RecipeChangeInfo* _exploreCookChangeInfo; // 0xE8
		::miHoYo::HYG::RecipeChangeInfo* _recipeChangeInfo; // 0xF0
		::miHoYo::HYG::CookModule_ExploreCookOutcome _exploreCookOutcome; // 0xF8
		::System::UInt32 _exploreCookResultFoodConfigId; // 0xFC
		::System::UInt64 _curInteractingCookwareGuid; // 0x100
		::System::Boolean _pendingBatchSettlement; // 0x108
		::System::Boolean _isExploreCookPerformanceFinished; // 0x109
		::System::Boolean _isExploreCookFlowActive; // 0x10A
		::System::Boolean _hasQuickEatFood; // 0x10B
		::System::UInt32 _batchCookUnlockLevel; // 0x10C
		::System::Int32 _maxCookProficiencyLevel; // 0x110

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* GetChefLevelConditionDisplayList(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVELCONDITIONDISPLAYLIST_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Collections::Generic::List_1<::Proto::CookExtraInfo*>* GetCookBatchExtraInfos()
		{
			return ((::System::Collections::Generic::List_1<::Proto::CookExtraInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKBATCHEXTRAINFOS_OFFSET))(this);
		}

		::System::Void InitRecipeIdAndCookwareIdDic()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_INITRECIPEIDANDCOOKWAREIDDIC_OFFSET))(this);
		}

		::System::Void OnPacketItemChangeEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONPACKETITEMCHANGEEND_OFFSET))(this);
		}

		::System::Void TryShowFoodQuickBarEmptyTips(::System::Boolean E6703CC2AA73B46B, ::System::Int32 F059CFA416780E13, ::System::Int32 AE156D6D1AEFCA19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TRYSHOWFOODQUICKBAREMPTYTIPS_OFFSET))(this, E6703CC2AA73B46B, F059CFA416780E13, AE156D6D1AEFCA19);
		}

		::System::Boolean SetCookRecipeFavorite(::System::UInt32 AA449585BBD9EC6A, ::System::Boolean AEB6C7876E23FF0B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETCOOKRECIPEFAVORITE_OFFSET))(this, AA449585BBD9EC6A, AEB6C7876E23FF0B);
		}

		::Proto::CookRecipeCategory* GetCookRecipeCategoryById(::System::UInt32 B3B3D5787880A393)
		{
			return ((::Proto::CookRecipeCategory*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECATEGORYBYID_OFFSET))(this, B3B3D5787880A393);
		}

		::System::Void ResetExploreCookFlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_RESETEXPLORECOOKFLOW_OFFSET))(this);
		}

		::miHoYo::HYG::ChefLevelChangeInfo* GetPendingChefLevelUpInfo()
		{
			return ((::miHoYo::HYG::ChefLevelChangeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETPENDINGCHEFLEVELUPINFO_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetSlotPreferredCfgIds(::System::UInt32 AA449585BBD9EC6A, ::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETSLOTPREFERREDCFGIDS_OFFSET))(this, AA449585BBD9EC6A, ECA37EE6E340211F);
		}

		::System::Collections::Generic::List_1<::Proto::CookRecipe*>* GetCookRecipesByCategoryId(::System::UInt32 B3B3D5787880A393)
		{
			return ((::System::Collections::Generic::List_1<::Proto::CookRecipe*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPESBYCATEGORYID_OFFSET))(this, B3B3D5787880A393);
		}

		::System::Void OnCookRecipeTryRsp(::Proto::CookRecipeTryRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCOOKRECIPETRYRSP_OFFSET))(this, B211F7802949BF11);
		}

		::Proto::CookExtraInfo* GetCurCookExtraInfo()
		{
			return ((::Proto::CookExtraInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCURCOOKEXTRAINFO_OFFSET))(this);
		}

		::System::Void RegisterChefLevelGates(::Proto::ChefLevelData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_REGISTERCHEFLEVELGATES_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void OnAllCookRecipeDataNotify(::Proto::AllCookRecipeDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONALLCOOKRECIPEDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnPacketItemRemoving(::Proto::Item* ED9ABB37029A3AF7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONPACKETITEMREMOVING_OFFSET))(this, ED9ABB37029A3AF7);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CREATE_OFFSET))(this);
		}

		::System::Void OnCookwareSwitchRsp(::Proto::CookwareSwitchRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookwareSwitchRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCOOKWARESWITCHRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean HasCurCookResult()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_HASCURCOOKRESULT_OFFSET))(this);
		}

		::System::Void AddCookResultItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ADDCOOKRESULTITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void OnCookRecipeCollectRsp(::Proto::CookRecipeCollectRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCollectRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCOOKRECIPECOLLECTRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean IsIngredientMatchedByTagExpression(::System::String* E3CABB4E68B23BF7, ::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISINGREDIENTMATCHEDBYTAGEXPRESSION_OFFSET))(this, E3CABB4E68B23BF7, F6551991E808B202);
		}

		::System::Void OnCookRecipeDataChangeNotify(::Proto::CookRecipeDataChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeDataChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCOOKRECIPEDATACHANGENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ClearCookBatchExtraInfos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARCOOKBATCHEXTRAINFOS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* GetAllLearnedCookRecipeTags()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETALLLEARNEDCOOKRECIPETAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* GetChefLevelGateConditions(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVELGATECONDITIONS_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Int32 CountFilledFoodQuickBarSlots()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COUNTFILLEDFOODQUICKBARSLOTS_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipe*>* GetAllCookRecipe()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETALLCOOKRECIPE_OFFSET))(this);
		}

		static ::System::Void FillChefLevelGateConditionDesc(::System::UInt32 A096EFDABEDFC40B, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* E8EDBBFE91E7FB60)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_FILLCHEFLEVELGATECONDITIONDESC_OFFSET))(A096EFDABEDFC40B, E8EDBBFE91E7FB60);
		}

		::System::Void SetCurCookExtraInfo(::Proto::CookExtraInfo* A7B1FDDB5D62564B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETCURCOOKEXTRAINFO_OFFSET))(this, A7B1FDDB5D62564B);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>* BuildUnlockConditionDescByCategoryId(::System::UInt32 B3B3D5787880A393, ::Proto::CookRecipeCategory* EDF42C230F7E7DC1)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>*(*)(::System::UInt32, ::Proto::CookRecipeCategory*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDUNLOCKCONDITIONDESCBYCATEGORYID_OFFSET))(B3B3D5787880A393, EDF42C230F7E7DC1);
		}

		::System::Boolean IsIngredientMatched(::IngredientInfo* EC6A00F258705E4E, ::System::UInt32 F6551991E808B202, ::System::Boolean A53129D77585DD2F)
		{
			return ((::System::Boolean(*)(::PVOID, ::IngredientInfo*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISINGREDIENTMATCHED_OFFSET))(this, EC6A00F258705E4E, F6551991E808B202, A53129D77585DD2F);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* BuildChefLevelCfgConditions(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDCHEFLEVELCFGCONDITIONS_OFFSET))(B62C0A5E2B514B02);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* GetAllFoodQuickBarSlotData()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETALLFOODQUICKBARSLOTDATA_OFFSET))(this);
		}

		static ::System::Boolean AreAllCookBatchResultsFailed(::System::Collections::Generic::List_1<::Proto::CookExtraInfo*>* F047893CE32DE43E)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::Proto::CookExtraInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_AREALLCOOKBATCHRESULTSFAILED_OFFSET))(F047893CE32DE43E);
		}

		::System::UInt32 GetChefLevelExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVELEXP_OFFSET))(this);
		}

		::System::String* GetIngredientTypeDisplayName(::IngredientInfo* EC6A00F258705E4E)
		{
			return ((::System::String*(*)(::PVOID, ::IngredientInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETINGREDIENTTYPEDISPLAYNAME_OFFSET))(this, EC6A00F258705E4E);
		}

		::System::Boolean TryGetCookRecipeGuessTip(::Proto::CookRecipeTryRsp* B211F7802949BF11, ::System::String*& A621877E9E45F003)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeTryRsp*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TRYGETCOOKRECIPEGUESSTIP_OFFSET))(this, B211F7802949BF11, A621877E9E45F003);
		}

		::System::Boolean IsRankTag(::System::String* E72A154589408072)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISRANKTAG_OFFSET))(this, E72A154589408072);
		}

		::System::Void NotifyExploreCookPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_NOTIFYEXPLORECOOKPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Void EnsureRecipeChangeInfoForCheckout(::Proto::CookExtraInfo* A7B1FDDB5D62564B, ::System::UInt32 E559FA562E7FAC0C)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookExtraInfo*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ENSURERECIPECHANGEINFOFORCHECKOUT_OFFSET))(this, A7B1FDDB5D62564B, E559FA562E7FAC0C);
		}

		::System::Void OnChefLevelGateConditionUpdate(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCHEFLEVELGATECONDITIONUPDATE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ClearPendingChefLevelUpInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARPENDINGCHEFLEVELUPINFO_OFFSET))(this);
		}

		::System::Boolean IngredientCellIsUnlockByIndex(::System::UInt32 AA449585BBD9EC6A, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_INGREDIENTCELLISUNLOCKBYINDEX_OFFSET))(this, AA449585BBD9EC6A, A49D34EC4D431153);
		}

		::System::Boolean CanFavoriteCookRecipe(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CANFAVORITECOOKRECIPE_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>* GetUnlockConditionDescByRecipeId(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETUNLOCKCONDITIONDESCBYRECIPEID_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Boolean ShouldDeferExploreCookHarvest()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SHOULDDEFEREXPLORECOOKHARVEST_OFFSET))(this);
		}

		static ::System::Void CollectChefLevelCfgConditions(::HYGProtoTool::Condition::ConditionTreeNode* F2F429A266C889C1, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COLLECTCHEFLEVELCFGCONDITIONS_OFFSET))(F2F429A266C889C1, EA4F97DD668BF1E6);
		}

		::System::Void OnChefLevelDataNotify(::Proto::ChefLevelDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCHEFLEVELDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::UInt64 FindFoodQuickBarReplaceGuid(::Proto::Item* ED9ABB37029A3AF7)
		{
			return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_FINDFOODQUICKBARREPLACEGUID_OFFSET))(this, ED9ABB37029A3AF7);
		}

		::System::Boolean IsFoodQuickBarGuidOccupied(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISFOODQUICKBARGUIDOCCUPIED_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Int32 FindMatchedUsedItemIndex(::IngredientInfo* EC6A00F258705E4E, ::System::Collections::Generic::List_1<::System::UInt32>* AFEE1E4C9BCC9C42, ::Il2CppArray<::System::Boolean>* B63B20DDA399311B)
		{
			return ((::System::Int32(*)(::PVOID, ::IngredientInfo*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::Il2CppArray<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_FINDMATCHEDUSEDITEMINDEX_OFFSET))(this, EC6A00F258705E4E, AFEE1E4C9BCC9C42, B63B20DDA399311B);
		}

		::System::Void SyncFavoriteRecipeTimeFromRecipes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SYNCFAVORITERECIPETIMEFROMRECIPES_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookWareCfg GetCurInteractingCookwareCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCURINTERACTINGCOOKWARECFG_OFFSET))(this);
		}

		::System::Int32 GetCookRecipeCanMakeCountByQuality(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNTBYQUALITY_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Void SetHasQuickEatFood(::System::Boolean B05945CD009F9689)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETHASQUICKEATFOOD_OFFSET))(this, B05945CD009F9689);
		}

		::System::Boolean HasChefLevelReward(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_HASCHEFLEVELREWARD_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Void SetSelectedIngredientInfo(::IngredientInfo* B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::IngredientInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETSELECTEDINGREDIENTINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Int32 GetCookRecipeCanMakeCount(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNT_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Void UnregisterChefLevelGates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_UNREGISTERCHEFLEVELGATES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* BuildRequiredIngredientSlots(::miHoYo::HYG::ExcelData::BCookRecipeCfg FBB2852E4D2BC53B, ::Proto::CookRecipe* B9D9B2E197839D41)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::ExcelData::BCookRecipeCfg, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDREQUIREDINGREDIENTSLOTS_OFFSET))(this, FBB2852E4D2BC53B, B9D9B2E197839D41);
		}

		::System::Boolean IsItemHasRankTag(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISITEMHASRANKTAG_OFFSET))(this, F6551991E808B202);
		}

		::System::Void ClearCookResultItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARCOOKRESULTITEMS_OFFSET))(this);
		}

		::System::UInt32 GetIngredientCellNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETINGREDIENTCELLNUM_OFFSET))(this);
		}

		static ::System::Boolean TryCollectChefLevelGateConditions(::HYGProtoTool::Condition::ConditionTreeNode* F2F429A266C889C1, ::Proto::ConditionTreeNode* BC8F9BFF48E9AD38, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::HYGProtoTool::Condition::ConditionTreeNode*, ::Proto::ConditionTreeNode*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ChefLevelGateConditionInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TRYCOLLECTCHEFLEVELGATECONDITIONS_OFFSET))(F2F429A266C889C1, BC8F9BFF48E9AD38, EA4F97DD668BF1E6);
		}

		::System::Void OnFoodQuickBarNotify(::Proto::FoodQuickBarNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONFOODQUICKBARNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Boolean IsChefLevelConditionLocked(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISCHEFLEVELCONDITIONLOCKED_OFFSET))(this, B62C0A5E2B514B02);
		}

		::Proto::ChefLevelData* GetChefLevelData()
		{
			return ((::Proto::ChefLevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVELDATA_OFFSET))(this);
		}

		::System::Boolean SetFoodQuickBarSlot(::System::UInt32 A49D34EC4D431153, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETFOODQUICKBARSLOT_OFFSET))(this, A49D34EC4D431153, FACD45542242DFC4);
		}

		::System::Boolean CookwareIsUnlockByRecipeId(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COOKWAREISUNLOCKBYRECIPEID_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Void SetCurInteractingCookwareGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETCURINTERACTINGCOOKWAREGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void BeginExploreCookFlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BEGINEXPLORECOOKFLOW_OFFSET))(this);
		}

		::System::Void GetCookRecipeCountByCategoryId(::System::UInt32 B3B3D5787880A393, ::System::Int32& F73086BEA8937852, ::System::Int32& E5CFD9123B8D1489)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECOUNTBYCATEGORYID_OFFSET))(this, B3B3D5787880A393, F73086BEA8937852, E5CFD9123B8D1489);
		}

		::System::Void ClearChefLevelChangeInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARCHEFLEVELCHANGEINFO_OFFSET))(this);
		}

		::System::Boolean IsCookRecipeFavorite(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISCOOKRECIPEFAVORITE_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>* GetUnlockConditionDescByCategoryId(::System::UInt32 B3B3D5787880A393)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::CategoryConditionInfo*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETUNLOCKCONDITIONDESCBYCATEGORYID_OFFSET))(this, B3B3D5787880A393);
		}

		::Proto::CookRecipe* GetCookRecipeDataById(::System::UInt32 F91819856C862CCF)
		{
			return ((::Proto::CookRecipe*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEDATABYID_OFFSET))(this, F91819856C862CCF);
		}

		static ::System::Int32 CalcMakeCountByStock(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>* BB5CCB51A609B601, ::System::Collections::Generic::List_1<::System::UInt32>* FF3E49C58CE4CC4B, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>* A4A942B5DF546F84)
		{
			return ((::System::Int32(*)(::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::UInt32>*>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CALCMAKECOUNTBYSTOCK_OFFSET))(BB5CCB51A609B601, FF3E49C58CE4CC4B, A4A942B5DF546F84);
		}

		::System::Void NotifyCookPerformanceFinished()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_NOTIFYCOOKPERFORMANCEFINISHED_OFFSET))(this);
		}

		::System::Int64 GetCookRecipeFavoriteTime(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Int64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEFAVORITETIME_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Boolean CookwareIsUnlock(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COOKWAREISUNLOCK_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void OnCookFinishBatchRsp(::Proto::CookFinishBatchRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookFinishBatchRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONCOOKFINISHBATCHRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void SetRecipeChangeInfo(::miHoYo::HYG::RecipeChangeInfo* E3B94BC63E0256AA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RecipeChangeInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETRECIPECHANGEINFO_OFFSET))(this, E3B94BC63E0256AA);
		}

		::System::UInt64 FindFoodQuickBarGuidInStack(::miHoYo::HYG::VirtualStackBase* B8940521042FFDE7, ::System::UInt64 EC96A76485A0427D, ::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::VirtualStackBase*, ::System::UInt64, ::miHoYo::HYG::PacketModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_FINDFOODQUICKBARGUIDINSTACK_OFFSET))(this, B8940521042FFDE7, EC96A76485A0427D, A1F3B6672FA83E0E);
		}

		::System::Void SyncFavoriteRecipeTimeOnRecipeChanged(::Proto::CookRecipe* A0577AF4C4E8CE51, ::Proto::CookRecipe* FC5831B543B58CA7)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipe*, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SYNCFAVORITERECIPETIMEONRECIPECHANGED_OFFSET))(this, A0577AF4C4E8CE51, FC5831B543B58CA7);
		}

		::miHoYo::HYG::RecipeChangeInfo* GetRecipeChangeInfo()
		{
			return ((::miHoYo::HYG::RecipeChangeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETRECIPECHANGEINFO_OFFSET))(this);
		}

		::System::Void InitBatchCookUnlockLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_INITBATCHCOOKUNLOCKLEVEL_OFFSET))(this);
		}

		::System::Void ApplyFavoriteLocal(::System::UInt32 AA449585BBD9EC6A, ::System::Boolean AEB6C7876E23FF0B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_APPLYFAVORITELOCAL_OFFSET))(this, AA449585BBD9EC6A, AEB6C7876E23FF0B);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetUnlockCookwareIds()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETUNLOCKCOOKWAREIDS_OFFSET))(this);
		}

		::System::Boolean IsCanBatchCook(::Proto::CookRecipe* ADFABE01469A133B)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipe*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISCANBATCHCOOK_OFFSET))(this, ADFABE01469A133B);
		}

		::System::Collections::Generic::List_1<::Proto::CookRecipe*>* GetAllLearnedCookRecipe()
		{
			return ((::System::Collections::Generic::List_1<::Proto::CookRecipe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETALLLEARNEDCOOKRECIPE_OFFSET))(this);
		}

		::System::String* BuildTypeTagExpressionWithoutRank(::System::String* E3CABB4E68B23BF7)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDTYPETAGEXPRESSIONWITHOUTRANK_OFFSET))(this, E3CABB4E68B23BF7);
		}

		::System::Void OnReceiveChefLevelRewardRsp(::Proto::ReceiveChefLevelRewardRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveChefLevelRewardRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONRECEIVECHEFLEVELREWARDRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void RemoveFoodQuickBarSlotsNotInPacket()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_REMOVEFOODQUICKBARSLOTSNOTINPACKET_OFFSET))(this);
		}

		::miHoYo::HYG::CookRecipeGuessTipType EvaluateIngredientTipType(::miHoYo::HYG::CookModule_E4FBDB5395848A54 AA0A2F4F5B1098C9, ::System::Collections::Generic::List_1<::System::UInt32>* AFEE1E4C9BCC9C42, ::Il2CppArray<::System::Boolean>* B63B20DDA399311B, ::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E)
		{
			return ((::miHoYo::HYG::CookRecipeGuessTipType(*)(::PVOID, ::miHoYo::HYG::CookModule_E4FBDB5395848A54, ::System::Collections::Generic::List_1<::System::UInt32>*, ::Il2CppArray<::System::Boolean>*, ::miHoYo::HYG::PacketModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_EVALUATEINGREDIENTTIPTYPE_OFFSET))(this, AA0A2F4F5B1098C9, AFEE1E4C9BCC9C42, B63B20DDA399311B, A1F3B6672FA83E0E);
		}

		::System::Void add_OnCurCookResultReady(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ADD_ONCURCOOKRESULTREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CookRecipeIsLearned(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COOKRECIPEISLEARNED_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Boolean IsChefLevelRewardReceived(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ISCHEFLEVELREWARDRECEIVED_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Void OnAllUnlockedCookwareNotify(::Proto::AllUnlockedCookwareNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONALLUNLOCKEDCOOKWARENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::UInt32 GetBatchCookUnlockLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETBATCHCOOKUNLOCKLEVEL_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::CookRecipe*>* GetCookRecipeByCookwareGuid(::System::UInt64 FB12DD60C39D7CCB)
		{
			return ((::System::Collections::Generic::List_1<::Proto::CookRecipe*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEBYCOOKWAREGUID_OFFSET))(this, FB12DD60C39D7CCB);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void TryDispatchExploreCookOutcome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TRYDISPATCHEXPLORECOOKOUTCOME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BuildUsedCfgIds(::System::Collections::Generic::IEnumerable_1<::Proto::GuidCountPair*>* F69E71790B0C4011, ::miHoYo::HYG::PacketModule* A1F3B6672FA83E0E)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::GuidCountPair*>*, ::miHoYo::HYG::PacketModule*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDUSEDCFGIDS_OFFSET))(this, F69E71790B0C4011, A1F3B6672FA83E0E);
		}

		::System::Void OnUnlockedCookwareNotify(::Proto::UnlockedCookwareNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONUNLOCKEDCOOKWARENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::miHoYo::HYG::ChefLevelChangeInfo* GetChefLevelChangeInfo()
		{
			return ((::miHoYo::HYG::ChefLevelChangeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVELCHANGEINFO_OFFSET))(this);
		}

		::System::Void OnAllCookRecipeCategoryNotify(::Proto::AllCookRecipeCategoryNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCookRecipeCategoryNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONALLCOOKRECIPECATEGORYNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Int32 GetCookBatchRepresentPriority(::Proto::CookExtraInfo* A7B1FDDB5D62564B, ::System::Boolean B1766DDE1280E04D)
		{
			return ((::System::Int32(*)(::Proto::CookExtraInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKBATCHREPRESENTPRIORITY_OFFSET))(A7B1FDDB5D62564B, B1766DDE1280E04D);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_DESTROY_OFFSET))(this);
		}

		::System::UInt32 GetChefLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCHEFLEVEL_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipeCategory*>* GetAllCookRecipeCategory()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::CookRecipeCategory*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETALLCOOKRECIPECATEGORY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::CookRecipe*>* GetCookRecipeByCookwareCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Collections::Generic::List_1<::Proto::CookRecipe*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPEBYCOOKWARECFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* GetCookResultItems()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRESULTITEMS_OFFSET))(this);
		}

		static ::miHoYo::HYG::ChefLevelChangeInfo* BuildChefLevelChangeInfo(::Proto::ChefLevelData* A0577AF4C4E8CE51, ::Proto::ChefLevelData* A6B4E82B126E0E6D)
		{
			return ((::miHoYo::HYG::ChefLevelChangeInfo*(*)(::Proto::ChefLevelData*, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_BUILDCHEFLEVELCHANGEINFO_OFFSET))(A0577AF4C4E8CE51, A6B4E82B126E0E6D);
		}

		::System::Int32 ToggleCookRecipeFavorite(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TOGGLECOOKRECIPEFAVORITE_OFFSET))(this, AA449585BBD9EC6A);
		}

		::Proto::CookRecipe* GetLastSelectCookRecipe()
		{
			return ((::Proto::CookRecipe*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETLASTSELECTCOOKRECIPE_OFFSET))(this);
		}

		static ::System::Void CollectConditionDesc(::miHoYo::HYG::IConditionDesc* A647DED12DEDADCB, ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionDescription*>* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::IConditionDesc*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ConditionDescription*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_COLLECTCONDITIONDESC_OFFSET))(A647DED12DEDADCB, EA4F97DD668BF1E6);
		}

		::System::UInt32 GetLockedChefLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETLOCKEDCHEFLEVEL_OFFSET))(this);
		}

		::System::Void ReceiveChefLevelReward(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_RECEIVECHEFLEVELREWARD_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Boolean CategoryIsUnlockById(::System::UInt32 B3B3D5787880A393)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CATEGORYISUNLOCKBYID_OFFSET))(this, B3B3D5787880A393);
		}

		::System::Void OnFoodQuickBarSetRsp(::Proto::FoodQuickBarSetRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodQuickBarSetRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_ONFOODQUICKBARSETRSP_OFFSET))(this, B211F7802949BF11);
		}

		::System::Boolean TryGetFoodQuickBarSlotGuid(::System::UInt32 A49D34EC4D431153, ::System::UInt64& FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_TRYGETFOODQUICKBARSLOTGUID_OFFSET))(this, A49D34EC4D431153, FACD45542242DFC4);
		}

		::System::Void ClearCurCookExtraInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CLEARCURCOOKEXTRAINFO_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::UInt32 GetCookwareCfgIdByRecipeId(::System::UInt32 AA449585BBD9EC6A)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKWARECFGIDBYRECIPEID_OFFSET))(this, AA449585BBD9EC6A);
		}

		::System::Int32 GetCookRecipeCanMakeCountInternal(::System::UInt32 AA449585BBD9EC6A, ::System::Boolean BFD3A2411DB92E27)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCOOKRECIPECANMAKECOUNTINTERNAL_OFFSET))(this, AA449585BBD9EC6A, BFD3A2411DB92E27);
		}

		::IngredientInfo* GetSelectedIngredientInfo()
		{
			return ((::IngredientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETSELECTEDINGREDIENTINFO_OFFSET))(this);
		}

		::System::UInt32 GetDailyRepeatCookExpObtained()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETDAILYREPEATCOOKEXPOBTAINED_OFFSET))(this);
		}

		::System::Void ReportFoodQuickBarEdit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_REPORTFOODQUICKBAREDIT_OFFSET))(this);
		}

		::System::Void GetLastAndCurIngredientCellNum(::System::UInt32& F815C3B312696694, ::System::UInt32& A1B480A099F2BE75)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32&, ::System::UInt32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETLASTANDCURINGREDIENTCELLNUM_OFFSET))(this, F815C3B312696694, A1B480A099F2BE75);
		}

		::System::Void remove_OnCurCookResultReady(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_REMOVE_ONCURCOOKRESULTREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CanClaimChefLevelReward(::System::UInt32 B62C0A5E2B514B02)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_CANCLAIMCHEFLEVELREWARD_OFFSET))(this, B62C0A5E2B514B02);
		}

		::System::Void SetExploreCookOutcome(::miHoYo::HYG::CookModule_ExploreCookOutcome A94458945CC31CEF, ::Proto::CookExtraInfo* A7B1FDDB5D62564B, ::miHoYo::HYG::RecipeChangeInfo* BB2F970426CB4F96, ::System::UInt32 E2697BB1F0DD5188)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CookModule_ExploreCookOutcome, ::Proto::CookExtraInfo*, ::miHoYo::HYG::RecipeChangeInfo*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETEXPLORECOOKOUTCOME_OFFSET))(this, A94458945CC31CEF, A7B1FDDB5D62564B, BB2F970426CB4F96, E2697BB1F0DD5188);
		}

		::System::Boolean _GetCookRecipeCanMakeCountInternal_b__147_0(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE__GETCOOKRECIPECANMAKECOUNTINTERNAL_B__147_0_OFFSET))(this, F91819856C862CCF);
		}

		::System::UInt64 GetCurInteractingCookwareGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETCURINTERACTINGCOOKWAREGUID_OFFSET))(this);
		}

		::System::Int32 get_MaxCookProficiencyLevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GET_MAXCOOKPROFICIENCYLEVEL_OFFSET))(this);
		}

		::System::UInt64 GetFoodQuickBarEffectiveGuid(::System::UInt32 A49D34EC4D431153, ::System::UInt64 F5F23A200067902E)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_GETFOODQUICKBAREFFECTIVEGUID_OFFSET))(this, A49D34EC4D431153, F5F23A200067902E);
		}

		::System::Void SetLastSelectCookRecipe(::System::UInt32 BBEA3EDACBA2C437)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COOKMODULE_SETLASTSELECTCOOKRECIPE_OFFSET))(this, BBEA3EDACBA2C437);
		}
	};
}
