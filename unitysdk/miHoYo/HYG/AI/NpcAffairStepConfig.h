#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/AffairLeaveSceneHandleType.h"
#include "unitysdk/miHoYo/HYG/AI/AffairLimitIndoorVisitType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class ConditionSupplementData;
class GalaxyTaskRewardInfo;
class LockNpcData;
class MemoSceneInfoBase;
class SharedNpcData;
class TrackingNodeTree;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcAffairConditionConfig; }
namespace miHoYo::HYG::AI { class NpcAffairConfig; }
namespace miHoYo::HYG::AI { class NpcAffairEffectConfig; }
namespace miHoYo::HYG::AI { class NpcQueryLockData; }
namespace miHoYo::HYG::AI { class NpcSceneOccupyDiffEntry; }
namespace miHoYo::HYG::AI { class SmartConditionCfg; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class CustomEventDataConfigVarWrapper; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::Performance { class DialogStringEffectCfg; }
namespace miHoYo::HYG::WorldLockData { class WorldLockData; }

#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_CHECKLEAVESCENECONFIG_OFFSET UNITYSDK_OFFSET(0x9AD3E80)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_CHECKSTEP_OFFSET UNITYSDK_OFFSET(0x9AD4AA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0x9AD3DF0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_CANAUTOTOSTEP_OFFSET UNITYSDK_OFFSET(0x9AD3DC0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x9AD3E00)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_HASLIMITINDOORSCENE_OFFSET UNITYSDK_OFFSET(0x9AD3DE0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_HASSCENEOCCUPY_OFFSET UNITYSDK_OFFSET(0x9AD3DA0)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9AD3860)
#define MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD4480)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcAffairStepConfig_TypeDefinitionIndex = 2319;

	class NpcAffairStepConfig : public ::System::Object
	{
	public:
		// static const ::System::UInt32 FinishStepId = 0x1869F; // 0x0
		// static const ::System::UInt32 ClearStepId = 0x12FD1; // 0x0
		// static const ::System::UInt32 InvalidStepId = 0x15B38; // 0x0
		::miHoYo::HYG::AI::SmartConditionCfg* freezeCondition; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* directPerformId; // 0x18
		::miHoYo::HYG::AI::NpcAffairEffectConfig* effect; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>* dicEffects; // 0x28
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isCompleted; // 0x38
		::System::String* desc; // 0x40
		::MemoSceneInfoBase* memoSceneInfo; // 0x48
		::miHoYo::HYG::Entities::GameplayEvents::CustomEventDataConfigVarWrapper* customEventDataWrapper; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcAffairConditionConfig*>* conditions; // 0x58
		::System::Collections::Generic::List_1<::System::UInt32>* sceneOccupyChangeIds; // 0x60
		::SharedNpcData* otherSharedData; // 0x68
		::miHoYo::HYG::WorldLockData::WorldLockData* customLockData; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcQueryLockData*>* customLockDatasForOtherNpcs; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* directPerformTargetGuid; // 0x80
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName abilityName; // 0x88
		::ConditionSupplementData* supplementData; // 0x98
		::miHoYo::HYG::Localization::TextMapContent* eventDesc; // 0xA0
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcSceneOccupyDiffEntry*>* perNpcSceneOccupyDiffList; // 0xA8
		::miHoYo::HYG::Localization::TextMapContent* leaveSceneConfirmText; // 0xB0
		::TrackingNodeTree* trackingTree; // 0xB8
		::LockNpcData* lockData; // 0xC0
		::GalaxyTaskRewardInfo* galaxyRewardInfo; // 0xC8
		::miHoYo::HYG::Localization::TextMapContent* title; // 0xD0
		::SharedNpcData* sharedData; // 0xD8
		::System::UInt32 limitIndoorSceneId; // 0xE0
		::System::UInt32 stepId; // 0xE4
		::System::UInt32 affairGoalFinishToStepId; // 0xE8
		::System::UInt32 priorityCustom; // 0xEC
		::System::UInt32 priorityOther; // 0xF0
		::System::Boolean directPerformOneTime; // 0xF4
		::System::Boolean enableDirectPerformRegister; // 0xF5
		::System::Boolean isShareType; // 0xF6
		::System::Boolean openMemo; // 0xF7
		::System::UInt32 priority; // 0xF8
		::System::Boolean ignoreMarkCount; // 0xFC
		::System::Boolean isHideNpc; // 0xFD
		::System::Boolean sceneOccupyAllowShare; // 0xFE
		::System::Boolean canJumpInOtherWorld; // 0xFF
		::System::UInt32 sceneOccupyPriority; // 0x100
		::miHoYo::HYG::AI::AffairLimitIndoorVisitType limitIndoorVisitType; // 0x104
		::Proto::WorldOccupyType occupyType; // 0x108
		::System::UInt32 sceneOccupyDiffId; // 0x10C
		::System::Boolean trackImmediately; // 0x110
		::System::Boolean openAffairGoalFinishToStepId; // 0x111
		::System::Boolean waitForLevelPrepareToEnter; // 0x112
		::System::Boolean isShowCountdown; // 0x113
		::miHoYo::HYG::AI::AffairLeaveSceneHandleType leaveSceneHandleType; // 0x114
		::System::UInt32 autoToStepId; // 0x118
		::System::UInt32 leaveSceneToStepId; // 0x11C
		::System::Single autoToStepTime; // 0x120
		::System::UInt32 priorityCustomForOtherNpcs; // 0x124
		::System::UInt32 sceneId; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_HasSceneOccupy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_HASSCENEOCCUPY_OFFSET))(this);
		}

		::System::Boolean get_CanAutoToStep()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_CANAUTOTOSTEP_OFFSET))(this);
		}

		::System::Boolean get_HasLimitIndoorScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_HASLIMITINDOORSCENE_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* CheckLeaveSceneConfig(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_CHECKLEAVESCENECONFIG_OFFSET))(this, A9FF222B598023D1);
		}

		::System::String* CheckStep(::miHoYo::HYG::AI::NpcAffairConfig* A9FF222B598023D1, ::System::UInt32 B9301E679A20E426)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::AI::NpcAffairConfig*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCAFFAIRSTEPCONFIG_CHECKSTEP_OFFSET))(this, A9FF222B598023D1, B9301E679A20E426);
		}
	};
}
