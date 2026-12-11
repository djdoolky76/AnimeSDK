#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_LucaSlotChangeType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/EffectState.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLucaHeartCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetTreeCfg.h"

class AF86C4C640BD5B6B;
namespace Proto { class Condition; }
namespace Proto { class HandleTaskItemRsp; }
namespace Proto { class LucaHeartDecorateResult; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::Entities { class EICPlanetTree; }
namespace miHoYo::HYG::Entities { class GameplayUtilities_LucaEditChangeSet; }
namespace miHoYo::HYG::Entities { class LucaData; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ABORTALLPERFORMANCES_OFFSET UNITYSDK_OFFSET(0x9B1E050)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_APPLYANDSUBMITLUCAEDIT_OFFSET UNITYSDK_OFFSET(0x9B20850)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_APPLYLUCAEDITTODATA_OFFSET UNITYSDK_OFFSET(0x9B20250)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BEGINUPGRADEPERFINTERACTBLOCK_OFFSET UNITYSDK_OFFSET(0x9B1CF70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BUILDLUCAEDITCHANGESET_OFFSET UNITYSDK_OFFSET(0x9B1F9E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BUILDLUCANEWEQUIPTIPS_OFFSET UNITYSDK_OFFSET(0x9B25A00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CACHECURSCENEPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0x9B1BF60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANASTORARBORUPGRADE_OFFSET UNITYSDK_OFFSET(0x9B1C210)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANINSTALLLUCA_OFFSET UNITYSDK_OFFSET(0x9B1BC00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANSHOWUPGRADEREADYVFX_OFFSET UNITYSDK_OFFSET(0x9B22BC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANUPGRADENEXTNODEBYLUCABOTTLE_OFFSET UNITYSDK_OFFSET(0x9B22970)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CHECKCANPLACECURLUCA_OFFSET UNITYSDK_OFFSET(0x9B23E90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAEDITSUBMITSTATE_OFFSET UNITYSDK_OFFSET(0x9B1E790)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAPTNEWEQUIPPLAYBACK_OFFSET UNITYSDK_OFFSET(0x9B1E9F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAPTNEWEQUIPSESSION_OFFSET UNITYSDK_OFFSET(0x9B1E850)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_DOSUBMITLUCABATTLEPERF_OFFSET UNITYSDK_OFFSET(0x9B1D840)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ENDUPGRADEPERFINTERACTBLOCK_OFFSET UNITYSDK_OFFSET(0x9B1D290)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_FACEPLAYERTOPLANETTREE_OFFSET UNITYSDK_OFFSET(0x9B1B140)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_FINDFIRSTLUCAEQUIPORREPLACESLOT_OFFSET UNITYSDK_OFFSET(0x9B214B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETACTIVEPLANETTREELUCAID_OFFSET UNITYSDK_OFFSET(0x9B1C520)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCACHEDCURSCENEPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0x9B1C010)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCUREICPLANETTREE_OFFSET UNITYSDK_OFFSET(0x9B1ADE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURLUCASLOTNUM_OFFSET UNITYSDK_OFFSET(0x9B1BA90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURPLANETTREEENTITY_OFFSET UNITYSDK_OFFSET(0x9B1ACC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURPLANETTREEGUID_OFFSET UNITYSDK_OFFSET(0x9B1B9B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURSCENEPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0x9B1BE00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURSMALLEICPLANETTREE_OFFSET UNITYSDK_OFFSET(0x9B1AF90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETENTITYCFGMODELPATH_OFFSET UNITYSDK_OFFSET(0x9B239B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETITEMCOUNTFROMCOSTSTRING_OFFSET UNITYSDK_OFFSET(0x9B22250)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLERPPOS_OFFSET UNITYSDK_OFFSET(0x9B23830)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAEFFECTSUBTYPENAME_OFFSET UNITYSDK_OFFSET(0x9B26D90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCALOCALIZEDNAME_OFFSET UNITYSDK_OFFSET(0x9B266C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPLUCACOUNT_OFFSET UNITYSDK_OFFSET(0x9B26300)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPLUCANAME_OFFSET UNITYSDK_OFFSET(0x9B26510)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPTIP_OFFSET UNITYSDK_OFFSET(0x9B271A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCASLOTCHANGETYPE_OFFSET UNITYSDK_OFFSET(0x9B1F6A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCASLOTLAYOUT_OFFSET UNITYSDK_OFFSET(0x9B1F100)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAUPDATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x9B21300)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETMAXPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0x9B21FA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETNEXTLEVELLUCABOTTLECOST_OFFSET UNITYSDK_OFFSET(0x9B225A0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETNEXTLUCAPTPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x9B26130)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETOWNEDLUCABOTTLECOUNT_OFFSET UNITYSDK_OFFSET(0x9B22A80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREELEVEL_OFFSET UNITYSDK_OFFSET(0x9B1BCA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREELUCADATA_OFFSET UNITYSDK_OFFSET(0x9B1C460)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREENODELISTFORLEVEL_OFFSET UNITYSDK_OFFSET(0x9B22130)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREEUPGRADECONDITIONLIST_OFFSET UNITYSDK_OFFSET(0x9B1C0C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREEUPGRADEINFOLIST_OFFSET UNITYSDK_OFFSET(0x9B1C180)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETUNLOCKEDLUCASLOTNUM_OFFSET UNITYSDK_OFFSET(0x9B1F5E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETUPGRADECHECKLEVEL_OFFSET UNITYSDK_OFFSET(0x9B22DE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GET_TREATALLLUCACHANGEASFIRSTEQUIP_OFFSET UNITYSDK_OFFSET(0x9B1F750)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HANDLEDELAYTASKITEMREQ_OFFSET UNITYSDK_OFFSET(0x9B235B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HANDLETASKITEMREQ_OFFSET UNITYSDK_OFFSET(0x9B232C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HASNEXTLUCAPTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x9B26070)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAFIRSTEQUIP_OFFSET UNITYSDK_OFFSET(0x9B1F7C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAPTBLOCKEDBYCURRENTGALAXY_OFFSET UNITYSDK_OFFSET(0x9B25840)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAPTNEWEQUIPLUCACOUNTEQUAL_OFFSET UNITYSDK_OFFSET(0x9B26440)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCASLOTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x9B1BB60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISVFXTERMINAL_OFFSET UNITYSDK_OFFSET(0x9B21F00)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_LUCAPTDEBUGTIP_OFFSET UNITYSDK_OFFSET(0x9B256E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ONLUCAACTIVATECLICK_OFFSET UNITYSDK_OFFSET(0x9B1C8D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ONLUCADEACTIVATECLICK_OFFSET UNITYSDK_OFFSET(0x9B1ECA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAEDITSUBMITPERF_OFFSET UNITYSDK_OFFSET(0x9B20C90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAFRUITINTERACTPERF_OFFSET UNITYSDK_OFFSET(0x9B1DDA0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCANEWEQUIPPERFORMANCES_OFFSET UNITYSDK_OFFSET(0x9B26880)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCANEWEQUIPPERFWHENIDLE_OFFSET UNITYSDK_OFFSET(0x9B26BD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAROOTSTARTVFXANDWAIT_OFFSET UNITYSDK_OFFSET(0x9B21650)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCASLOTCHANGEVFXS_OFFSET UNITYSDK_OFFSET(0x9B21960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYVFX_OFFSET UNITYSDK_OFFSET(0x9B23AE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_REGISTERLUCAPTNEWEQUIPSESSION_OFFSET UNITYSDK_OFFSET(0x9B245C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_RESETUPGRADEPERFINTERACTBLOCK_OFFSET UNITYSDK_OFFSET(0x9B1D580)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ROLLBACKLUCAEDITSUBMIT_OFFSET UNITYSDK_OFFSET(0x9B1E550)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAACTIVATEREQ_OFFSET UNITYSDK_OFFSET(0x9B1C810)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCADEACTIVATEREQ_OFFSET UNITYSDK_OFFSET(0x9B1EAD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAUPDATEREQWITHDECORATERESULTS_OFFSET UNITYSDK_OFFSET(0x9B1EFB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAUPDATEREQ_OFFSET UNITYSDK_OFFSET(0x9B1EE70)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDTAKECONDITIONREWARDREQ_OFFSET UNITYSDK_OFFSET(0x9B23000)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SETDELAYSUBMITTASKITEMS_OFFSET UNITYSDK_OFFSET(0x9B234E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SUBMITLUCAEDIT_OFFSET UNITYSDK_OFFSET(0x9B20A50)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SYNCPLANETTREELUCADATALIST_OFFSET UNITYSDK_OFFSET(0x9B20660)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B272E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE__CTOR_OFFSET UNITYSDK_OFFSET(0x9B272D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree_TypeDefinitionIndex = 22266;

	class GameplayUtilities_PlanetTree : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_activateLucaATLTag()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8DD8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>** StaticGet__delaySubmitTaskItems()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8DE0, 2);
		}
		static ::System::Collections::Generic::Queue_1<::System::UInt64>** StaticGet__lucaPTNewEquipPlaybackQueue()
		{
			return (::System::Collections::Generic::Queue_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8DE8, 2);
		}
		static ::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet** StaticGet__lucaEditSubmitChangeSet()
		{
			return (::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8DF0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>** StaticGet__lucaPTNewEquipTips()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8DF8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet__lucaEditSubmitOldLayout()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8E00, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__planetTreePerfCameraStates()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8E08, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt32>*>** StaticGet__lucaPTNewEquipSession()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8E10, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet__lucaPTNewEquipPlayOrder()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x8E18, 2);
		}
		static ::System::UInt64* StaticGet__upgradePerfInteractBlockPlayerGuid()
		{
			return (::System::UInt64*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AA8, 1);
		}
		static ::System::Single* StaticGet_PlanetTreeFaceSnapAngle()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AB0, 1);
		}
		static ::System::Boolean* StaticGet__lucaEditSubmitInFlight()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AB4, 1);
		}
		static ::System::Int32* StaticGet__cachedMaxPlanetTreeLevel()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AB8, 1);
		}
		static ::System::Single* StaticGet_PlanetTreeFaceTurnSpeed()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6ABC, 1);
		}
		static ::System::Int32* StaticGet__lucaEditPerfGeneration()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AC0, 1);
		}
		static ::System::Int32* StaticGet__upgradePerfInteractBlockRef()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AC4, 1);
		}
		static ::System::Single* StaticGet_PlanetTreeFaceTurnWithAnimAngle()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AC8, 1);
		}
		static ::System::UInt32* StaticGet__cachedCurScenePlanetTreeLevel()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6ACC, 1);
		}
		static ::System::UInt32* StaticGet__delaySubmitTaskId()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_PlanetTree_TypeDefinitionIndex)->GetStaticField(0x6AD0, 1);
		}
		// static const ::System::Int32 LucaSlotNum = 0xA; // 0x0
		// static const ::System::String* LucaEditStartVfxPath; // 0x0
		// static const ::System::String* LucaEditChangeVfxPath; // 0x0
		// static const ::System::Single LucaEditChangeVfxTimeout; // 0x0
		// static const ::System::Single LucaEditPerfFallbackTimeout; // 0x0
		// static const ::System::Single LucaEditPerfGlobalFallbackTimeout; // 0x0
		// static const ::System::Single LucaEditHandActionSeconds; // 0x0
		// static const ::System::Single LucaEditReplaceDelaySeconds; // 0x0
		// static const ::System::Single LucaBranchGrowthDelaySeconds; // 0x0
		// static const ::System::UInt32 LucaBottleItemId = 0x4E68; // 0x0
		// static const ::System::Single LucaNewEquipPerfIdlePollInterval; // 0x0
		// static const ::System::Single LucaNewEquipPerfIdleWaitTimeout; // 0x0
		// static const ::System::String* LucaNewEquipTipsTextIdPrefix; // 0x0
		// static const ::System::Int32 LucaNewEquipTipsMaxCount = 0x4; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::Entity GetCurPlanetTreeEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURPLANETTREEENTITY_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::EICPlanetTree* GetCurEICPlanetTree()
		{
			return ((::miHoYo::HYG::Entities::EICPlanetTree*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCUREICPLANETTREE_OFFSET))();
		}

		static ::AF86C4C640BD5B6B* GetCurSmallEICPlanetTree()
		{
			return ((::AF86C4C640BD5B6B*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURSMALLEICPLANETTREE_OFFSET))();
		}

		static ::System::Void FacePlayerToPlanetTree()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_FACEPLAYERTOPLANETTREE_OFFSET))();
		}

		static ::System::UInt64 GetCurPlanetTreeGuid()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURPLANETTREEGUID_OFFSET))();
		}

		static ::System::Int32 GetCurLucaSlotNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURLUCASLOTNUM_OFFSET))();
		}

		static ::System::Boolean IsLucaSlotUnlocked(::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCASLOTUNLOCKED_OFFSET))(F9DDC8252BE69B4E);
		}

		static ::System::Boolean CanInstallLuca(::System::UInt32 B34D7EB5CC717B91)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANINSTALLLUCA_OFFSET))(B34D7EB5CC717B91);
		}

		static ::System::UInt32 GetPlanetTreeLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREELEVEL_OFFSET))();
		}

		static ::System::UInt32 GetCurScenePlanetTreeLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCURSCENEPLANETTREELEVEL_OFFSET))();
		}

		static ::System::Void CacheCurScenePlanetTreeLevel()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CACHECURSCENEPLANETTREELEVEL_OFFSET))();
		}

		static ::System::UInt32 GetCachedCurScenePlanetTreeLevel()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETCACHEDCURSCENEPLANETTREELEVEL_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::Proto::Condition*>* GetPlanetTreeUpgradeConditionList()
		{
			return ((::System::Collections::Generic::List_1<::Proto::Condition*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREEUPGRADECONDITIONLIST_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetPlanetTreeUpgradeInfoList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREEUPGRADEINFOLIST_OFFSET))();
		}

		static ::System::Boolean CanAstorArborUpgrade()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANASTORARBORUPGRADE_OFFSET))();
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>* GetPlanetTreeLucaData()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::LucaData*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREELUCADATA_OFFSET))();
		}

		static ::System::Void GetActivePlanetTreeLucaId(::System::Collections::Generic::IList_1<::System::UInt32>* F92BE926D6C04A65)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETACTIVEPLANETTREELUCAID_OFFSET))(F92BE926D6C04A65);
		}

		static ::System::Void SendLucaActivateReq(::System::UInt32 B99797412924141D, ::System::UInt32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAACTIVATEREQ_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Void OnLucaActivateClick(::System::UInt32 B99797412924141D, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ONLUCAACTIVATECLICK_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Void BeginUpgradePerfInteractBlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BEGINUPGRADEPERFINTERACTBLOCK_OFFSET))();
		}

		static ::System::Void EndUpgradePerfInteractBlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ENDUPGRADEPERFINTERACTBLOCK_OFFSET))();
		}

		static ::System::Void ResetUpgradePerfInteractBlock()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_RESETUPGRADEPERFINTERACTBLOCK_OFFSET))();
		}

		static ::System::Void DoSubmitLucaBattlePerf(::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_DOSUBMITLUCABATTLEPERF_OFFSET))(E75A9DFA70ED8BE3);
		}

		static ::System::Void PlayLucaFruitInteractPerf(::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAFRUITINTERACTPERF_OFFSET))(E75A9DFA70ED8BE3);
		}

		static ::System::Void AbortAllPerformances(::System::Boolean F78A89D4D02F69AF)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ABORTALLPERFORMANCES_OFFSET))(F78A89D4D02F69AF);
		}

		static ::System::Void SendLucaDeactivateReq(::System::UInt32 B99797412924141D)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCADEACTIVATEREQ_OFFSET))(B99797412924141D);
		}

		static ::System::Void OnLucaDeactivateClick(::System::UInt32 B99797412924141D, ::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ONLUCADEACTIVATECLICK_OFFSET))(B99797412924141D, F9DDC8252BE69B4E);
		}

		static ::System::Void SendLucaUpdateReq(::System::Action_1<::System::Int32>* EC990D453FD826D5)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAUPDATEREQ_OFFSET))(EC990D453FD826D5);
		}

		static ::System::Void SendLucaUpdateReqWithDecorateResults(::System::Action_1<::System::Int32>* EC990D453FD826D5, ::System::Action_1<::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*>* E43DC1165BDA935B)
		{
			return ((::System::Void(*)(::System::Action_1<::System::Int32>*, ::System::Action_1<::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDLUCAUPDATEREQWITHDECORATERESULTS_OFFSET))(EC990D453FD826D5, E43DC1165BDA935B);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetLucaSlotLayout()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCASLOTLAYOUT_OFFSET))();
		}

		static ::System::Int32 GetUnlockedLucaSlotNum()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETUNLOCKEDLUCASLOTNUM_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_LucaSlotChangeType GetLucaSlotChangeType(::System::UInt32 A26A0EFAAE0739E5, ::System::UInt32 E7B8D0F097C08D9A)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_LucaSlotChangeType(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCASLOTCHANGETYPE_OFFSET))(A26A0EFAAE0739E5, E7B8D0F097C08D9A);
		}

		static ::System::Boolean get_TreatAllLucaChangeAsFirstEquip()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GET_TREATALLLUCACHANGEASFIRSTEQUIP_OFFSET))();
		}

		static ::System::Boolean IsLucaFirstEquip(::System::UInt32 B99797412924141D)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAFIRSTEQUIP_OFFSET))(B99797412924141D);
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* BuildLucaEditChangeSet(::Il2CppArray<::System::UInt32>* B10B09BC379B3D5F)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*(*)(::Il2CppArray<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BUILDLUCAEDITCHANGESET_OFFSET))(B10B09BC379B3D5F);
		}

		static ::System::Void ApplyLucaEditToData(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_APPLYLUCAEDITTODATA_OFFSET))(A57321A14533C49C);
		}

		static ::System::Void RollbackLucaEditSubmit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ROLLBACKLUCAEDITSUBMIT_OFFSET))();
		}

		static ::System::Void ClearLucaEditSubmitState()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAEDITSUBMITSTATE_OFFSET))();
		}

		static ::System::Void SyncPlanetTreeLucaDataList(::miHoYo::HYG::Entities::EICPlanetTree* B63FEC634AF139AD, ::System::Collections::Generic::List_1<::System::UInt32>* BC6527E05AE34294)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EICPlanetTree*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SYNCPLANETTREELUCADATALIST_OFFSET))(B63FEC634AF139AD, BC6527E05AE34294);
		}

		static ::System::Void ApplyAndSubmitLucaEdit(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C, ::System::Action_1<::System::Boolean>* B14657CECD5DC7FF)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_APPLYANDSUBMITLUCAEDIT_OFFSET))(A57321A14533C49C, B14657CECD5DC7FF);
		}

		static ::System::Void SubmitLucaEdit(::Il2CppArray<::System::UInt32>* B10B09BC379B3D5F, ::System::Action_1<::System::Boolean>* B14657CECD5DC7FF)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SUBMITLUCAEDIT_OFFSET))(B10B09BC379B3D5F, B14657CECD5DC7FF);
		}

		static ::System::String* GetLucaUpdateCameraState()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAUPDATECAMERASTATE_OFFSET))();
		}

		static ::System::Int32 FindFirstLucaEquipOrReplaceSlot(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_FINDFIRSTLUCAEQUIPORREPLACESLOT_OFFSET))(A57321A14533C49C);
		}

		static ::System::Void PlayLucaEditSubmitPerf(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C, ::System::Action* E615C5AA5345EC30)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAEDITSUBMITPERF_OFFSET))(A57321A14533C49C, E615C5AA5345EC30);
		}

		static ::System::Void PlayLucaRootStartVfxAndWait(::miHoYo::HYG::Entities::EICPlanetTree* B63FEC634AF139AD, ::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::EICPlanetTree*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCAROOTSTARTVFXANDWAIT_OFFSET))(B63FEC634AF139AD, E75A9DFA70ED8BE3);
		}

		static ::System::Void PlayLucaSlotChangeVfxs(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet* A57321A14533C49C, ::System::Action* B7CC2F88FAB18E90)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::GameplayUtilities_LucaEditChangeSet*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCASLOTCHANGEVFXS_OFFSET))(A57321A14533C49C, B7CC2F88FAB18E90);
		}

		static ::System::Boolean IsVfxTerminal(::miHoYo::HYG::EffectState E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::EffectState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISVFXTERMINAL_OFFSET))(E4A1E691C4AF0F81);
		}

		static ::System::Int32 GetMaxPlanetTreeLevel()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETMAXPLANETTREELEVEL_OFFSET))();
		}

		static ::System::String* GetPlanetTreeNodeListForLevel(::miHoYo::HYG::ExcelData::BPlanetTreeCfg A9FF222B598023D1)
		{
			return ((::System::String*(*)(::miHoYo::HYG::ExcelData::BPlanetTreeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETPLANETTREENODELISTFORLEVEL_OFFSET))(A9FF222B598023D1);
		}

		static ::System::UInt32 GetItemCountFromCostString(::System::String* EEA92D9DF3A7AB2D, ::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::UInt32(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETITEMCOUNTFROMCOSTSTRING_OFFSET))(EEA92D9DF3A7AB2D, B02D9A54DB0AAF1A);
		}

		static ::System::UInt32 GetNextLevelLucaBottleCost(::System::Int32 B87F71C1D8C0A03E, ::System::Boolean& E12D3F1B57F7B3FB)
		{
			return ((::System::UInt32(*)(::System::Int32, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETNEXTLEVELLUCABOTTLECOST_OFFSET))(B87F71C1D8C0A03E, E12D3F1B57F7B3FB);
		}

		static ::System::Boolean CanUpgradeNextNodeByLucaBottle(::System::Int32 B87F71C1D8C0A03E)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANUPGRADENEXTNODEBYLUCABOTTLE_OFFSET))(B87F71C1D8C0A03E);
		}

		static ::System::Boolean CanShowUpgradeReadyVfx()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CANSHOWUPGRADEREADYVFX_OFFSET))();
		}

		static ::System::Int32 GetOwnedLucaBottleCount()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETOWNEDLUCABOTTLECOUNT_OFFSET))();
		}

		static ::System::Int32 GetUpgradeCheckLevel(::System::Int32 F7D1363DC46ED69B)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETUPGRADECHECKLEVEL_OFFSET))(F7D1363DC46ED69B);
		}

		static ::System::Void SendTakeConditionRewardReq(::System::Int32 A49D34EC4D431153, ::System::Action* AB2719C553B7885A)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SENDTAKECONDITIONREWARDREQ_OFFSET))(A49D34EC4D431153, AB2719C553B7885A);
		}

		static ::System::Void HandleTaskItemReq(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86, ::System::UInt32 E3F5572E6C3EFB95, ::System::Action* AB2719C553B7885A, ::System::Action* E72EDA4EF58A5DCB)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*, ::System::UInt32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HANDLETASKITEMREQ_OFFSET))(ED7F41EBF8F99B86, E3F5572E6C3EFB95, AB2719C553B7885A, E72EDA4EF58A5DCB);
		}

		static ::System::Void SetDelaySubmitTaskItems(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* ED7F41EBF8F99B86, ::System::UInt32 E3F5572E6C3EFB95)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_SETDELAYSUBMITTASKITEMS_OFFSET))(ED7F41EBF8F99B86, E3F5572E6C3EFB95);
		}

		static ::System::Boolean HandleDelayTaskItemReq(::System::Action_1<::Proto::HandleTaskItemRsp*>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::System::Action_1<::Proto::HandleTaskItemRsp*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HANDLEDELAYTASKITEMREQ_OFFSET))(B3D271288425E9AB);
		}

		static ::UnityEngine::Vector3 GetLerpPos(::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 B7AE6717DF8D0848, ::System::Single B46EDD121193FFAE)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLERPPOS_OFFSET))(B317EBBE7F1D679C, B7AE6717DF8D0848, B46EDD121193FFAE);
		}

		static ::System::String* GetEntityCfgModelPath(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETENTITYCFGMODELPATH_OFFSET))(A798D77589A1327C);
		}

		static ::System::Void PlayVfx(::System::String* B26A5E434881FCF1, ::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::System::String*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYVFX_OFFSET))(B26A5E434881FCF1, E9B0D312D0999C8E);
		}

		static ::System::Boolean CheckCanPlaceCurLuca(::System::Boolean EE0E575C70F9FA37)
		{
			return ((::System::Boolean(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CHECKCANPLACECURLUCA_OFFSET))(EE0E575C70F9FA37);
		}

		static ::System::Void RegisterLucaPTNewEquipSession(::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>* E85F03E480533AF4)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::Proto::LucaHeartDecorateResult*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_REGISTERLUCAPTNEWEQUIPSESSION_OFFSET))(E85F03E480533AF4);
		}

		static ::System::Void LucaPTDebugTip(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_LUCAPTDEBUGTIP_OFFSET))(F07B6055D5A1CF3E);
		}

		static ::System::Boolean IsLucaPTBlockedByCurrentGalaxy(::miHoYo::HYG::ExcelData::BLucaHeartCfg A9FF222B598023D1)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLucaHeartCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAPTBLOCKEDBYCURRENTGALAXY_OFFSET))(A9FF222B598023D1);
		}

		static ::System::Void ClearLucaPTNewEquipSession()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAPTNEWEQUIPSESSION_OFFSET))();
		}

		static ::System::Void ClearLucaPTNewEquipPlayback()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_CLEARLUCAPTNEWEQUIPPLAYBACK_OFFSET))();
		}

		static ::System::Boolean HasNextLucaPTPerformance()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_HASNEXTLUCAPTPERFORMANCE_OFFSET))();
		}

		static ::System::UInt64 GetNextLucaPTPerformanceId()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETNEXTLUCAPTPERFORMANCEID_OFFSET))();
		}

		static ::System::Int32 GetLucaPTNewEquipLucaCount(::System::UInt64 B8A9F4A70940F1A4)
		{
			return ((::System::Int32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPLUCACOUNT_OFFSET))(B8A9F4A70940F1A4);
		}

		static ::System::Boolean IsLucaPTNewEquipLucaCountEqual(::System::UInt64 B8A9F4A70940F1A4, ::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_ISLUCAPTNEWEQUIPLUCACOUNTEQUAL_OFFSET))(B8A9F4A70940F1A4, EFF1A49B2A0B062F);
		}

		static ::System::String* GetLucaPTNewEquipLucaName(::System::UInt64 B8A9F4A70940F1A4, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPLUCANAME_OFFSET))(B8A9F4A70940F1A4, A49D34EC4D431153);
		}

		static ::System::String* GetLucaLocalizedName(::System::UInt32 B99797412924141D)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCALOCALIZEDNAME_OFFSET))(B99797412924141D);
		}

		static ::System::Void PlayLucaNewEquipPerformances(::System::Action* A1133A0D8527CB4E)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCANEWEQUIPPERFORMANCES_OFFSET))(A1133A0D8527CB4E);
		}

		static ::System::Void PlayLucaNewEquipPerfWhenIdle(::System::UInt64 AAEB0EBFA91EAA9F, ::System::Action* E75A9DFA70ED8BE3)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_PLAYLUCANEWEQUIPPERFWHENIDLE_OFFSET))(AAEB0EBFA91EAA9F, E75A9DFA70ED8BE3);
		}

		static ::System::String* BuildLucaNewEquipTips(::System::UInt64 B8A9F4A70940F1A4, ::System::Collections::Generic::List_1<::System::UInt32>* ABFE07258EBB65FD)
		{
			return ((::System::String*(*)(::System::UInt64, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_BUILDLUCANEWEQUIPTIPS_OFFSET))(B8A9F4A70940F1A4, ABFE07258EBB65FD);
		}

		static ::System::String* GetLucaPTNewEquipTip(::System::UInt64 B8A9F4A70940F1A4)
		{
			return ((::System::String*(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAPTNEWEQUIPTIP_OFFSET))(B8A9F4A70940F1A4);
		}

		static ::System::String* GetLucaEffectSubTypeName(::System::UInt32 B99797412924141D)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE_GETLUCAEFFECTSUBTYPENAME_OFFSET))(B99797412924141D);
		}
	};
}
