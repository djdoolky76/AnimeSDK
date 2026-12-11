#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableDeliverType.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionClipPlaybackToolPolicy.h"
#include "unitysdk/miHoYo/HYG/Entities/ReactionHoldableEndHoldPerform.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class ReactionHoldableReceiveModelMappingEntry; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG_GETRANDOMATL_OFFSET UNITYSDK_OFFSET(0xADCD260)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADCCED0)
#define MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xADCCC60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableConfig_TypeDefinitionIndex = 5237;

	class ReactionHoldableConfig : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* initiatorInviteATLs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* initiatorAcceptATLs; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* initiatorFinishATLs; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* initiatorRecallATLs; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* responderAcceptATLs; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* responderFinishATLs; // 0x48
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName initiatorInviteAbility; // 0x50
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName initiatorAcceptAbility; // 0x60
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName initiatorFinishAbility; // 0x70
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName responderAcceptAbility; // 0x80
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName responderFinishAbility; // 0x90
		::System::Boolean shouldGiveHoldable; // 0xA0
		::System::Boolean useHoldable; // 0xA1
		::System::Boolean delayItemChangeTips; // 0xA2
		::System::Boolean shouldTriggerHoldableBuff; // 0xA3
		::System::UInt32 holdableBuffId; // 0xA4
		::System::Boolean enableReceiveModelMappings; // 0xA8
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::ReactionHoldableReceiveModelMappingEntry*>* receiveModelMappings; // 0xB0
		::System::Boolean isOverridePlaybackToolPolicy; // 0xB8
		::miHoYo::HYG::Entities::ReactionClipPlaybackToolPolicy playbackToolPolicy; // 0xB9
		::System::Single distance; // 0xBC
		::miHoYo::HYG::Localization::TextMapContent* responderButtonText; // 0xC0
		::miHoYo::HYG::Entities::HoldableDeliverType deliverType; // 0xC8
		::System::Single castDelay; // 0xCC
		::System::Single lerpTime; // 0xD0
		::System::Single exchangeLerpTime; // 0xD4
		::System::Single exchangeCastDelay; // 0xD8
		::System::Boolean alignSocketRotationOnTransfer; // 0xDC
		::System::Boolean initiatorNoRedrawOnShare; // 0xDD
		::System::Byte _padding2[0x2];
		::miHoYo::HYG::Entities::ReactionHoldableEndHoldPerform initiatorEndHoldPerform; // 0xE0
		::miHoYo::HYG::Entities::ReactionHoldableEndHoldPerform responderEndHoldPerform; // 0xE4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetRandomATL(::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F3B0D2DDDD0CE9CA)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_REACTIONHOLDABLECONFIG_GETRANDOMATL_OFFSET))(this, F3B0D2DDDD0CE9CA);
		}
	};
}
