#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE109B69C1DB02B8.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class B3C0B087FA435AFB;
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }

#define AE5B5ADC17A6522B_A6066C19A339E966_OFFSET UNITYSDK_OFFSET(0x881D2C0)
#define AE5B5ADC17A6522B_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x881D2B0)
#define AE5B5ADC17A6522B_E36ECA75A131428A_OFFSET UNITYSDK_OFFSET(0x881D0D0)
#define AE5B5ADC17A6522B_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x881CEE0)
#define AE5B5ADC17A6522B__CTOR_OFFSET UNITYSDK_OFFSET(0x881D0C0)

inline static constexpr unsigned int AE5B5ADC17A6522B_TypeDefinitionIndex = 19317;

class AE5B5ADC17A6522B : public ::EE109B69C1DB02B8
{
public:
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FB10E07AB30064D9; // 0xA0
	::B3C0B087FA435AFB* E4436F486836E891; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5B5ADC17A6522B__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5B5ADC17A6522B_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E36ECA75A131428A(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AE5B5ADC17A6522B_E36ECA75A131428A_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE5B5ADC17A6522B_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A6066C19A339E966(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + AE5B5ADC17A6522B_A6066C19A339E966_OFFSET))(this, AF861BD530DB4C30, F292D0538C50B485);
	}
};
