#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities::Interaction { class TagAbilityNameConfig; }

#define B153BE934122BE77_FED6C95F21F05FF7_A59D1CFF917EEAA6_OFFSET UNITYSDK_OFFSET(0xB596EE0)
#define B153BE934122BE77_FED6C95F21F05FF7_E2B444C7D1A6EE67_OFFSET UNITYSDK_OFFSET(0xB596E00)
#define B153BE934122BE77_FED6C95F21F05FF7_E5F0C33A738FF60E_OFFSET UNITYSDK_OFFSET(0xB596FA0)

inline static constexpr unsigned int B153BE934122BE77_FED6C95F21F05FF7_TypeDefinitionIndex = 8013;

class B153BE934122BE77_FED6C95F21F05FF7 : public ::System::Object
{
public:
	static ::miHoYo::HYG::Entities::Interaction::TagAbilityNameConfig* E2B444C7D1A6EE67(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::miHoYo::HYG::Entities::Interaction::TagAbilityNameConfig*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_FED6C95F21F05FF7_E2B444C7D1A6EE67_OFFSET))(AF861BD530DB4C30);
	}

	static ::System::String* A59D1CFF917EEAA6(::miHoYo::HYG::Entities::Interaction::TagAbilityNameConfig* F060E33C3417F783)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::Interaction::TagAbilityNameConfig*))((::PBYTE)hIl2Cpp + B153BE934122BE77_FED6C95F21F05FF7_A59D1CFF917EEAA6_OFFSET))(F060E33C3417F783);
	}

	static ::System::String* E5F0C33A738FF60E(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::String*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B153BE934122BE77_FED6C95F21F05FF7_E5F0C33A738FF60E_OFFSET))(AF861BD530DB4C30);
	}
};
