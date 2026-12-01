#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKGBKNKOAJE.h"
#include "unitysdk/GFLJALKJCAH.h"
#include "unitysdk/LMJAJCGGDEC.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NBPFEKDAFEK.h"
#include "unitysdk/NOHAPDAEBBB.h"
#include "unitysdk/Share/EHollowQuestType.h"
#include "unitysdk/System/ValueTuple_2.h"

class AMIDKEIHEKB;
class APGOMJAJBCE;
class BHCLOPHEGKN;
class BOEABELFFOL;
class CHGCELJKKPK;
class CKNKKGPOPGM;
class FDMDIAIFDHO;
class HPDNPGODIBI;
class IKFCPPKINNC;
class IPBJECJJMKF;
class JODEOCFCIKA;
class ODOANEALKIJ;
class OGILPMBLOPO;
class OMAEGAOCBAK;
namespace MoleMole { class QuickEditContext; }
namespace MoleMole { class UILineupSelectContext_BeginBattleDel; }
namespace MoleMole { class UILineupSelectContext_CheckGoBattleDel; }
namespace MoleMole { class UILineupSelectContext_OnGetRoleSelectContextDel; }
namespace MoleMole { class UILineupSelectContext_OnSelectionChanged; }
namespace MoleMole { class UILineupSelectPageController; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UILINEUPSELECTCONTEXT_GET_HASVALIDPRESETSAVATAR_OFFSET UNITYSDK_OFFSET(0x1C321A40)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETACTIVITYBATTLEQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C321D00)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETARCHIVEBATTLEQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C323240)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETHOLLOWQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C323440)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETLINEUPQUESTBASECONTEXT_OFFSET UNITYSDK_OFFSET(0x1C322120)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETMINISCAPEQUESTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C323890)
#define MOLEMOLE_UILINEUPSELECTCONTEXT_SETMINISCAPETASKCONTEXT_OFFSET UNITYSDK_OFFSET(0x1C3239A0)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1C321B90)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1C321FD0)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1C323210)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_4_OFFSET UNITYSDK_OFFSET(0x1C323410)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_5_OFFSET UNITYSDK_OFFSET(0x1C323860)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_6_OFFSET UNITYSDK_OFFSET(0x1C323970)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C321A50)
#define MOLEMOLE_UILINEUPSELECTCONTEXT__SETLINEUPQUESTBASECONTEXT_B__61_0_OFFSET UNITYSDK_OFFSET(0x1C323A80)

namespace MoleMole
{
	inline static constexpr unsigned int UILineupSelectContext_TypeDefinitionIndex = 84753;

	class UILineupSelectContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_2<::System::Int32, ::System::Boolean>* OverrideCheckSlotClick; // 0x28
		::MoleMole::UILineupSelectContext_CheckGoBattleDel* onCheckCanGoBattle; // 0x30
		::CKGBKNKOAJE battleTypeData; // 0x38
		::MoleMole::UILineupSelectContext_OnSelectionChanged* onSelectionChanged; // 0x50
		::System::Action_1<::System::Action*>* goButtonClickCallback; // 0x58
		::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* RobotList; // 0x60
		::System::Action_1<::MoleMole::QuickEditContext*>* SetQuickEditorContext; // 0x68
		::System::Func_2<::System::Int32, ::System::String*>* GetDisableSelectHintKey; // 0x70
		::MoleMole::UILineupSelectContext_BeginBattleDel* onBeginBattle; // 0x78
		::System::Func_3<::OGILPMBLOPO*, ::System::Action_1<::System::Boolean>*, ::System::Boolean>* _customSelectCheckHandle; // 0x80
		::APGOMJAJBCE* extraPresetsConfig; // 0x88
		::IKFCPPKINNC* QuestCfg; // 0x90
		::System::Action_1<::System::Action*>* overrideBackAction; // 0x98
		::System::Action_1<::MoleMole::UILineupSelectPageController*>* overrideMainAction; // 0xA0
		::System::String* buddyLockTipTextMapId; // 0xA8
		::MoleMole::UILineupSelectContext_OnGetRoleSelectContextDel* onGetRoleSelectContext; // 0xB0
		::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::NOHAPDAEBBB>>* slotTypes; // 0xB8
		::System::Action* onShowDetailInfo; // 0xC0
		::System::Func_1<::System::Boolean>* getNoReward; // 0xC8
		::BOEABELFFOL* onPostGetBuddySelectContext; // 0xD0
		::ODOANEALKIJ* initSelections; // 0xD8
		::System::Func_2<::System::Int32, ::System::Boolean>* buddyLockCheckFunc; // 0xE0
		::System::Action_1<::System::Boolean>* setNoReward; // 0xE8
		::IPBJECJJMKF* HollowQuestLevelInfo; // 0xF0
		::System::Func_2<::System::Int32, ::System::Boolean>* avatarLockCheckFunc; // 0xF8
		::Il2CppArray<::System::Int32>* teams; // 0x100
		::LMJAJCGGDEC questType; // 0x108
		::System::Int32 lockSlotCount; // 0x10C
		::System::Int32 avatarNeedCount; // 0x110
		::System::Boolean IsBigScene; // 0x114
		::System::Boolean banPreinstall; // 0x115
		::Share::EHollowQuestType hollowQuestType; // 0x116
		::System::Int32 PreWarRemindID; // 0x118
		::System::Int32 roleSelectCount; // 0x11C
		::System::Boolean IsHideManualQTE; // 0x120
		::System::Boolean showMainQuestDifficultyToggle; // 0x121
		::System::Boolean openBuddy; // 0x122
		::System::Boolean isRobotBuddy; // 0x123
		::System::Boolean allowSameName; // 0x124
		::System::Boolean freeSlot; // 0x125
		::System::Boolean showPairUpInfo; // 0x126
		::System::Boolean IsBanBackFlowRobot; // 0x127
		::NBPFEKDAFEK rewardBuffTag; // 0x128
		::System::Int32 AvatarUpgradeID; // 0x12C
		::System::Int32 averageLevelTips; // 0x130
		::System::Int32 currentMissionID; // 0x134
		::System::Int32 energyCost; // 0x138
		::System::Int32 questSubTypeForRamen; // 0x13C
		::GFLJALKJCAH BuildBtnType; // 0x140
		::System::Int32 recommendedLevel; // 0x144
		::System::Int32 BigSceneTeamBuildingID; // 0x148

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::CKNKKGPOPGM* config, ::System::Int32 activityID, ::System::Collections::Generic::List_1<::System::Int32>* conditionList, ::System::Collections::Generic::List_1<::System::Int32>* effectList, ::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* selectedRoleIDList, ::Il2CppArray<::System::Int32>* selectedBuddyID)
		{
			return ((::System::Void(*)(::PVOID, ::CKNKKGPOPGM*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_1_OFFSET))(this, config, activityID, conditionList, effectList, selectedRoleIDList, selectedBuddyID);
		}

		::System::Void _ctor_2(::JODEOCFCIKA* questTemplate)
		{
			return ((::System::Void(*)(::PVOID, ::JODEOCFCIKA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_2_OFFSET))(this, questTemplate);
		}

		::System::Void _ctor_3(::FDMDIAIFDHO* questTemp, ::System::Int32 fileID)
		{
			return ((::System::Void(*)(::PVOID, ::FDMDIAIFDHO*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_3_OFFSET))(this, questTemp, fileID);
		}

		::System::Void _ctor_4(::AMIDKEIHEKB* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::AMIDKEIHEKB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_4_OFFSET))(this, questTemp);
		}

		::System::Void _ctor_5(::HPDNPGODIBI* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::HPDNPGODIBI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_5_OFFSET))(this, questTemp);
		}

		::System::Void _ctor_6(::BHCLOPHEGKN* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::BHCLOPHEGKN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__CTOR_6_OFFSET))(this, questTemp);
		}

		::System::Boolean get_HasValidPresetsAvatar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_GET_HASVALIDPRESETSAVATAR_OFFSET))(this);
		}

		::System::Void SetActivityBattleQuestContext(::CKNKKGPOPGM* config, ::System::Int32 activityID, ::System::Collections::Generic::List_1<::System::Int32>* conditionList, ::System::Collections::Generic::List_1<::System::Int32>* effectList, ::System::Collections::Generic::List_1<::OMAEGAOCBAK*>* selectedRoleIDList, ::Il2CppArray<::System::Int32>* selectedBuddyID)
		{
			return ((::System::Void(*)(::PVOID, ::CKNKKGPOPGM*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::OMAEGAOCBAK*>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETACTIVITYBATTLEQUESTCONTEXT_OFFSET))(this, config, activityID, conditionList, effectList, selectedRoleIDList, selectedBuddyID);
		}

		::System::Void SetLineupQuestBaseContext(::JODEOCFCIKA* questTemplate)
		{
			return ((::System::Void(*)(::PVOID, ::JODEOCFCIKA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETLINEUPQUESTBASECONTEXT_OFFSET))(this, questTemplate);
		}

		::System::Void SetArchiveBattleQuestContext(::FDMDIAIFDHO* questTemp, ::System::Int32 fileID)
		{
			return ((::System::Void(*)(::PVOID, ::FDMDIAIFDHO*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETARCHIVEBATTLEQUESTCONTEXT_OFFSET))(this, questTemp, fileID);
		}

		::System::Void SetHollowQuestContext(::AMIDKEIHEKB* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::AMIDKEIHEKB*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETHOLLOWQUESTCONTEXT_OFFSET))(this, questTemp);
		}

		::System::Void SetMiniscapeQuestContext(::HPDNPGODIBI* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::HPDNPGODIBI*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETMINISCAPEQUESTCONTEXT_OFFSET))(this, questTemp);
		}

		::System::Void SetMiniscapeTaskContext(::BHCLOPHEGKN* questTemp)
		{
			return ((::System::Void(*)(::PVOID, ::BHCLOPHEGKN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT_SETMINISCAPETASKCONTEXT_OFFSET))(this, questTemp);
		}

		::System::Boolean _SetLineupQuestBaseContext_b__61_0(::CHGCELJKKPK* data)
		{
			return ((::System::Boolean(*)(::PVOID, ::CHGCELJKKPK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILINEUPSELECTCONTEXT__SETLINEUPQUESTBASECONTEXT_B__61_0_OFFSET))(this, data);
		}
	};
}
