#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/StateMachine/StateMachineGameplayTag.h"

#define FA1DACFF6A79E0B3_E74C81B31C8533EF_OFFSET UNITYSDK_OFFSET(0x9C074F0)
#define FA1DACFF6A79E0B3__CTOR_OFFSET UNITYSDK_OFFSET(0x9C07500)

inline static constexpr unsigned int FA1DACFF6A79E0B3_TypeDefinitionIndex = 22448;

class FA1DACFF6A79E0B3 : public ::System::Object
{
public:
	::miHoYo::HYG::GameplayTags::GameplayTag F3000E2441A0D8C2; // 0x10

	::System::Void _ctor(::miHoYo::HYG::StateMachine::StateMachineGameplayTag E85323CF2D84D60D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StateMachine::StateMachineGameplayTag))((::PBYTE)hIl2Cpp + FA1DACFF6A79E0B3__CTOR_OFFSET))(this, E85323CF2D84D60D);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E74C81B31C8533EF()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1DACFF6A79E0B3_E74C81B31C8533EF_OFFSET))(this);
	}
};
