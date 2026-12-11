#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CustomDataMatchMode.h"
#include "unitysdk/miHoYo/HYG/NpcFilterMode.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIPerceptionReaction; }

#define EC859E2F901CEE78__CTOR_OFFSET UNITYSDK_OFFSET(0xAE5DE70)

inline static constexpr unsigned int EC859E2F901CEE78_TypeDefinitionIndex = 5470;

class EC859E2F901CEE78 : public ::System::Object
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName FBCC483670CDDE36; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* AAF1648D940E8641; // 0x20
	::miHoYo::HYG::AI::AIPerceptionReaction* FCE6825D50304622; // 0x28
	::System::Single BB0F83E6932927AF; // 0x30
	::System::UInt32 F6F4FEC46903D20C; // 0x34
	::miHoYo::HYG::CustomDataMatchMode AD48420998C410F3; // 0x38
	::miHoYo::HYG::NpcFilterMode E8D73DAC1A6080C4; // 0x3C
	::System::Boolean A1C68948E8A4636A; // 0x40
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::GameplayTags::GameplayTag A9A9B911EBF22B8B; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC859E2F901CEE78__CTOR_OFFSET))(this);
	}
};
