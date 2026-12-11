#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GoalData;
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class DefaultInitScript; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }

#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CALCULATEGOAL_OFFSET UNITYSDK_OFFSET(0xB15F630)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELFORCERUNBT_OFFSET UNITYSDK_OFFSET(0xB163B60)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELTESTGOALLIST_OFFSET UNITYSDK_OFFSET(0xB15E590)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELTESTGOAL_OFFSET UNITYSDK_OFFSET(0xB160980)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CANTICKUTILITY_OFFSET UNITYSDK_OFFSET(0xB160DC0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0xB15B560)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB162030)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_COMPAREGOALBYSCORE_OFFSET UNITYSDK_OFFSET(0xB163270)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_CONTAINSGOAL_OFFSET UNITYSDK_OFFSET(0xB15D410)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_DELAYTICKUTILITYFORNPC_OFFSET UNITYSDK_OFFSET(0xB15B050)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_DESTROYGOALABILITYENTITY_OFFSET UNITYSDK_OFFSET(0xB15BF40)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB163A30)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_EXECUTEGOALSCRIPT_OFFSET UNITYSDK_OFFSET(0xB162990)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_EXITRUNNINGGOALIFNOTINGOALLIST_OFFSET UNITYSDK_OFFSET(0xB161CB0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCEEXITRUNNINGGOALDATA_OFFSET UNITYSDK_OFFSET(0xB15BC20)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCERUNBT_OFFSET UNITYSDK_OFFSET(0xB15C1E0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCESWITCHGOAL_OFFSET UNITYSDK_OFFSET(0xB15D6A0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETBEHAVIOURTREEGRAPH_OFFSET UNITYSDK_OFFSET(0xB15AC90)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETCALCULATINGGOALID_OFFSET UNITYSDK_OFFSET(0xB163880)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETDEFAULTINITSCRIPTBYINITSTATE_OFFSET UNITYSDK_OFFSET(0xB1636F0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETDELAYTICKUTILITYRANDOMTIME_OFFSET UNITYSDK_OFFSET(0xB15B1A0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETGOALDATABYID_OFFSET UNITYSDK_OFFSET(0xB15C2A0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETGOALLISTBYCONFIG_OFFSET UNITYSDK_OFFSET(0xB162FD0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETRUNNINGGOALDATA_OFFSET UNITYSDK_OFFSET(0xB15E890)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETRUNNINGGOALLISTFORNPC_OFFSET UNITYSDK_OFFSET(0xB15CB10)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GETUTILITYAICONFIG_OFFSET UNITYSDK_OFFSET(0xB1633E0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GET_ALLGOALDATAMAP_OFFSET UNITYSDK_OFFSET(0xB15DD60)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_GET_RUNNINGGOALLISTCACHE_OFFSET UNITYSDK_OFFSET(0xB15F540)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_HOTFIX_OFFSET UNITYSDK_OFFSET(0xB15E970)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_INITUTILITYAIGOALDATAMAP_OFFSET UNITYSDK_OFFSET(0xB15EB20)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_ISNPCEXISTSWITHPLAYER_OFFSET UNITYSDK_OFFSET(0xB1607E0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_ISNPCPAUSED_OFFSET UNITYSDK_OFFSET(0xB15F550)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_ONSETNPCINITSTATE_OFFSET UNITYSDK_OFFSET(0xB161440)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_PAUSENPC_OFFSET UNITYSDK_OFFSET(0xB15C390)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_PRELOADDEFAULTINITSCRIPT_OFFSET UNITYSDK_OFFSET(0xB15DB20)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_PROCESSGOALDATAFILE_OFFSET UNITYSDK_OFFSET(0xB15F110)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_RECOVERLASTGOAL_OFFSET UNITYSDK_OFFSET(0xB15C790)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_REMOVERUNNINGGOALDATA_OFFSET UNITYSDK_OFFSET(0xB163C40)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_SHOULDCALCULATEGOAL_OFFSET UNITYSDK_OFFSET(0xB1608A0)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_SHOULDRUNGOALWITHBT_OFFSET UNITYSDK_OFFSET(0xB163D40)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALINTERNAL_OFFSET UNITYSDK_OFFSET(0xB15DD70)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALWITHBT_OFFSET UNITYSDK_OFFSET(0xB161750)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALWITHSCRIPT_OFFSET UNITYSDK_OFFSET(0xB161510)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TESTGOALLIST_OFFSET UNITYSDK_OFFSET(0xB163090)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TESTGOAL_OFFSET UNITYSDK_OFFSET(0xB160A60)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TICKFORNPC_OFFSET UNITYSDK_OFFSET(0xB160F40)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TICK_OFFSET UNITYSDK_OFFSET(0xB160B40)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TRYTICKFORNPC_1_OFFSET UNITYSDK_OFFSET(0xB163960)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_TRYTICKFORNPC_OFFSET UNITYSDK_OFFSET(0xB15C550)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xB15D530)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALLISTFORALLNPC_OFFSET UNITYSDK_OFFSET(0xB15F000)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALLISTFORNPC_OFFSET UNITYSDK_OFFSET(0xB15E780)
#define MIHOYO_HYG_AI_UTILITYAIRUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0xB1623A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int UtilityAIRunner_TypeDefinitionIndex = 6501;

	class UtilityAIRunner : public ::System::Object
	{
	public:
		// static const ::System::String* _defaultInitScriptPath; // 0x0
		// static const ::System::String* _defaultInitScriptKey; // 0x0
		// static const ::System::String* FixAssetPathPrefix; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _crossSceneAbilityEntityDict; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*>* _testGoalListDict; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt64>* _forceRunBTSet; // 0x20
		::System::Collections::Generic::List_1<::System::UInt64>* _forceExitNpcGoalDataList; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GoalData*>* _runningGoalDataCache; // 0x30
		::miHoYo::HYG::AI::DefaultInitScript* _defaultInitScript; // 0x38
		::System::Collections::Generic::List_1<::System::UInt64>* _abilityEntityCleanupList; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::GoalData*>*>* _runningGoalListCache; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::AI::UtilityAIConfig*>* _configCache; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _testGoalDict; // 0x58
		::System::Collections::Generic::List_1<::GoalData*>* _validGoals; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _pendingGoalScriptDict; // 0x68
		::System::Comparison_1<::GoalData*>* _goalComparer; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _delayTickUtilityDict; // 0x78
		::System::Collections::Generic::List_1<::GoalData*>* _rankPassedGoals; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GoalData*>* _allGoalDataMap; // 0x88
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _calculatingGoalDictionary; // 0x90
		::System::Collections::Generic::List_1<::System::UInt64>* _pausedNpcList; // 0x98
		::System::UInt64 _sortingGuid; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeGraph* GetBehaviourTreeGraph(::System::String* A7F68CF2CAA23789)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETBEHAVIOURTREEGRAPH_OFFSET))(this, A7F68CF2CAA23789);
		}

		::System::Void DelayTickUtilityForNpc(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_DELAYTICKUTILITYFORNPC_OFFSET))(this, FC2464199B4C99B0);
		}

		::System::Void ClearCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CLEARCACHE_OFFSET))(this);
		}

		::System::Void ForceRunBT(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCERUNBT_OFFSET))(this, FACD45542242DFC4);
		}

		::GoalData* GetGoalDataById(::System::UInt64 F752EBF4F58FC708)
		{
			return ((::GoalData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETGOALDATABYID_OFFSET))(this, F752EBF4F58FC708);
		}

		::System::Void PauseNpc(::System::UInt64 FACD45542242DFC4, ::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_PAUSENPC_OFFSET))(this, FACD45542242DFC4, E195662459BB85EA);
		}

		::System::Boolean RecoverLastGoal(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_RECOVERLASTGOAL_OFFSET))(this, FC2464199B4C99B0);
		}

		::System::Void PreloadDefaultInitScript()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_PRELOADDEFAULTINITSCRIPT_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GoalData*>* get_AllGoalDataMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GoalData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GET_ALLGOALDATAMAP_OFFSET))(this);
		}

		::System::Void SwitchGoalInternal(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::GoalData* E500892EDB6D4518, ::GoalData* B2CD47968AC4394A, ::System::Boolean AE4D5753AADD26B9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*, ::GoalData*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALINTERNAL_OFFSET))(this, BD154C551B2884E9, E500892EDB6D4518, B2CD47968AC4394A, AE4D5753AADD26B9);
		}

		::System::Void CancelTestGoalList(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELTESTGOALLIST_OFFSET))(this, FACD45542242DFC4);
		}

		::GoalData* GetRunningGoalData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::GoalData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETRUNNINGGOALDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void HotFix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_HOTFIX_OFFSET))(this);
		}

		::System::Void InitUtilityAIGoalDataMap()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_INITUTILITYAIGOALDATAMAP_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::GoalData*>*>* get_RunningGoalListCache()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::List_1<::GoalData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GET_RUNNINGGOALLISTCACHE_OFFSET))(this);
		}

		::System::Boolean IsNPCPaused(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_ISNPCPAUSED_OFFSET))(this, FACD45542242DFC4);
		}

		::GoalData* CalculateGoal(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::System::Collections::Generic::List_1<::GoalData*>* A898691E1387B499)
		{
			return ((::GoalData*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::System::Collections::Generic::List_1<::GoalData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CALCULATEGOAL_OFFSET))(this, FC2464199B4C99B0, A898691E1387B499);
		}

		::System::Void CancelTestGoal(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELTESTGOAL_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void TestGoal(::System::UInt64 FACD45542242DFC4, ::System::UInt64 F752EBF4F58FC708)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TESTGOAL_OFFSET))(this, FACD45542242DFC4, F752EBF4F58FC708);
		}

		::System::Void Tick(::System::Int32 FC8981884AB33491, ::System::Int32 A20DFFCE583290B2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TICK_OFFSET))(this, FC8981884AB33491, A20DFFCE583290B2);
		}

		::System::Void OnSetNpcInitState(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_ONSETNPCINITSTATE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void DestroyGoalAbilityEntity(::System::UInt64 BCFA5FF307C9B842)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_DESTROYGOALABILITYENTITY_OFFSET))(this, BCFA5FF307C9B842);
		}

		::System::Collections::Generic::List_1<::GoalData*>* UpdateGoalListForNPC(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
		{
			return ((::System::Collections::Generic::List_1<::GoalData*>*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALLISTFORNPC_OFFSET))(this, BD154C551B2884E9);
		}

		::System::Void ForceExitRunningGoalData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCEEXITRUNNINGGOALDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void TickForNpc(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TICKFORNPC_OFFSET))(this, BD154C551B2884E9);
		}

		::System::Void ClearOnLevelDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CLEARONLEVELDESTROY_OFFSET))(this);
		}

		::System::Void SwitchGoalWithBt(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::GoalData* B2CD47968AC4394A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALWITHBT_OFFSET))(this, BD154C551B2884E9, B2CD47968AC4394A);
		}

		::System::Void ExecuteGoalScript(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::GoalData* B2CD47968AC4394A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_EXECUTEGOALSCRIPT_OFFSET))(this, BD154C551B2884E9, B2CD47968AC4394A);
		}

		::System::Collections::Generic::List_1<::GoalData*>* GetRunningGoalListForNPC(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
		{
			return ((::System::Collections::Generic::List_1<::GoalData*>*(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETRUNNINGGOALLISTFORNPC_OFFSET))(this, BD154C551B2884E9);
		}

		::System::Void TestGoalList(::System::UInt64 FACD45542242DFC4, ::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* A898691E1387B499)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TESTGOALLIST_OFFSET))(this, FACD45542242DFC4, A898691E1387B499);
		}

		::System::Int32 CompareGoalByScore(::GoalData* BF834F5665C88EA2, ::GoalData* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::GoalData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_COMPAREGOALBYSCORE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void ProcessGoalDataFile(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_PROCESSGOALDATAFILE_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::Collections::Generic::List_1<::GoalData*>* GetGoalListByConfig(::System::String* B51CFB9C16BA21B3)
		{
			return ((::System::Collections::Generic::List_1<::GoalData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETGOALLISTBYCONFIG_OFFSET))(this, B51CFB9C16BA21B3);
		}

		static ::System::Boolean ContainsGoal(::System::Collections::Generic::List_1<::GoalData*>* A898691E1387B499, ::System::UInt64 F752EBF4F58FC708)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::GoalData*>*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CONTAINSGOAL_OFFSET))(A898691E1387B499, F752EBF4F58FC708);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* GetDefaultInitScriptByInitState(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETDEFAULTINITSCRIPTBYINITSTATE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ForceSwitchGoal(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::System::UInt64 F752EBF4F58FC708, ::System::Boolean AE4D5753AADD26B9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_FORCESWITCHGOAL_OFFSET))(this, BD154C551B2884E9, F752EBF4F58FC708, AE4D5753AADD26B9);
		}

		::System::Single GetDelayTickUtilityRandomTime(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETDELAYTICKUTILITYRANDOMTIME_OFFSET))(this, FC2464199B4C99B0);
		}

		::System::Boolean IsNPCExistsWithPlayer(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_ISNPCEXISTSWITHPLAYER_OFFSET))(this, FC2464199B4C99B0);
		}

		::System::Void SwitchGoalWithScript(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::GoalData* B2CD47968AC4394A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_SWITCHGOALWITHSCRIPT_OFFSET))(this, BD154C551B2884E9, B2CD47968AC4394A);
		}

		::System::Boolean ShouldCalculateGoal(::System::Boolean BD63F53DD0226C8A, ::GoalData* B2CD47968AC4394A, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::GoalData*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_SHOULDCALCULATEGOAL_OFFSET))(this, BD63F53DD0226C8A, B2CD47968AC4394A, FACD45542242DFC4);
		}

		::System::UInt64 GetCalculatingGoalId(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETCALCULATINGGOALID_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::AI::UtilityAIConfig* GetUtilityAIConfig(::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::AI::UtilityAIConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_GETUTILITYAICONFIG_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void TryTickForNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TRYTICKFORNPC_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void UpdateGoalListForAllNPC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALLISTFORALLNPC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean ExitRunningGoalIfNotInGoalList(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::System::Collections::Generic::List_1<::GoalData*>* AEF1CAB5DF7DDECC)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::System::Collections::Generic::List_1<::GoalData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_EXITRUNNINGGOALIFNOTINGOALLIST_OFFSET))(this, BD154C551B2884E9, AEF1CAB5DF7DDECC);
		}

		::System::Void CancelForceRunBT(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CANCELFORCERUNBT_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void UpdateGoalEndTimeStamp(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9, ::GoalData* B2CD47968AC4394A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_UPDATEGOALENDTIMESTAMP_OFFSET))(this, BD154C551B2884E9, B2CD47968AC4394A);
		}

		::System::Void RemoveRunningGoalData(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_REMOVERUNNINGGOALDATA_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void TryTickForNpc_1(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_TRYTICKFORNPC_1_OFFSET))(this, BD154C551B2884E9);
		}

		::System::Boolean CanTickUtility(::miHoYo::HYG::Entities::NPCLogicData* BD154C551B2884E9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_CANTICKUTILITY_OFFSET))(this, BD154C551B2884E9);
		}

		::System::Boolean ShouldRunGoalWithBt(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::GoalData* B2CD47968AC4394A)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::GoalData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAIRUNNER_SHOULDRUNGOALWITHBT_OFFSET))(this, FC2464199B4C99B0, B2CD47968AC4394A);
		}
	};
}
