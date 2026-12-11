#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/InteractionSlotConfig.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG::BedSlot { class BedInteractionSlotCfg; }

#define E409A233734F8503_B5A4467434FD43FB_OFFSET UNITYSDK_OFFSET(0xC1F4F90)
#define E409A233734F8503_E3AFCEAFBBE33701_OFFSET UNITYSDK_OFFSET(0xC1F5010)
#define E409A233734F8503__CTOR_OFFSET UNITYSDK_OFFSET(0xC1F4FA0)

inline static constexpr unsigned int E409A233734F8503_TypeDefinitionIndex = 11934;

class E409A233734F8503 : public ::miHoYo::HYG::Entities::Interaction::InteractionSlotConfig
{
public:
	::miHoYo::HYG::BedSlot::BedInteractionSlotCfg* FCFD55D8294F0DE2; // 0x40

	::System::Void _ctor(::miHoYo::HYG::BedSlot::BedInteractionSlotCfg* A9FF222B598023D1, ::System::Int32 F91819856C862CCF, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::GameplayTags::GameplayTag AF6B5815005181C6, ::Il2CppArray<::System::Int32>* FB342D607AE5A3BB, ::System::String* B45BE5206BE9419A, ::System::Boolean EC5D9CBA1C19E637)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedInteractionSlotCfg*, ::System::Int32, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::Il2CppArray<::System::Int32>*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + E409A233734F8503__CTOR_OFFSET))(this, A9FF222B598023D1, F91819856C862CCF, EEA3E2B889B6419D, AF6B5815005181C6, FB342D607AE5A3BB, B45BE5206BE9419A, EC5D9CBA1C19E637);
	}

	::System::Int32 B5A4467434FD43FB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E409A233734F8503_B5A4467434FD43FB_OFFSET))(this);
	}

	::System::Int32 E3AFCEAFBBE33701()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E409A233734F8503_E3AFCEAFBBE33701_OFFSET))(this);
	}
};
