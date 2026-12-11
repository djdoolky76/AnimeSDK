#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/AIPerceptionReactionSceneType.h"
#include "unitysdk/miHoYo/HYG/Entities/NPCInitState.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CustomDataMatchMode.h"
#include "unitysdk/miHoYo/HYG/NpcFilterMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIPerceptionReactionInstance; }
namespace miHoYo::HYG::AI { class AIReactionData; }
namespace miHoYo::HYG::AI { class AIReactionDataSelection; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilityPicker; }

#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA307B90)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_CATE_OFFSET UNITYSDK_OFFSET(0xA307B30)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_DESC_OFFSET UNITYSDK_OFFSET(0xA307F40)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_SHOWCOLOR_OFFSET UNITYSDK_OFFSET(0xA307F10)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_USESBEHAVIORTAGFILTER_OFFSET UNITYSDK_OFFSET(0xA307C40)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA307F50)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xA307CF0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionReaction_TypeDefinitionIndex = 24561;

	class AIPerceptionReaction : public ::System::Object
	{
	public:
		::miHoYo::HYG::AI::AIPerceptionReactionSceneType sceneType; // 0x10
		::System::UInt32 id; // 0x14
		::System::Boolean enabled; // 0x18
		::System::Boolean isPermanentAbility; // 0x19
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::GameplayTags::GameplayTag listenTag; // 0x1C
		::miHoYo::HYG::NpcFilterMode filterMode; // 0x20
		::System::Single maxDistance; // 0x24
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* listenBehaviorTags; // 0x28
		::miHoYo::HYG::CustomDataMatchMode customDataMatch; // 0x30
		::System::UInt32 matchUintId; // 0x34
		::System::Boolean matchResult; // 0x38
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* allowNpcs; // 0x40
		::System::Boolean checkInitState; // 0x48
		::System::Byte _padding2[0x3];
		::miHoYo::HYG::Entities::NPCInitState initState; // 0x4C
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* gameplayAbilityPicker; // 0x50
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* postPlayAbilityPicker; // 0x58
		::System::Boolean useReaction; // 0x60
		::System::Byte _padding3[0x7];
		::miHoYo::HYG::AI::AIReactionData* reactionData; // 0x68
		::System::UInt32 templateId; // 0x70
		::System::Byte _padding4[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIReactionData*>* reactionDataList; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIReactionDataSelection*>* reactionList; // 0x80
		::System::Single CD; // 0x88
		::System::Byte _padding5[0x4];
		::System::String* aliasName; // 0x90
		::System::String* describe; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION__CTOR_OFFSET))(this);
		}

		::System::String* get_Cate()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_CATE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::AIPerceptionReactionInstance* CreateInstance()
		{
			return ((::miHoYo::HYG::AI::AIPerceptionReactionInstance*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_CREATEINSTANCE_OFFSET))(this);
		}

		::System::Boolean get_UsesBehaviorTagFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_USESBEHAVIORTAGFILTER_OFFSET))(this);
		}

		::System::Nullable_1<::UnityEngine::Color> get_ShowColor()
		{
			return ((::System::Nullable_1<::UnityEngine::Color>(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_SHOWCOLOR_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_GET_DESC_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
