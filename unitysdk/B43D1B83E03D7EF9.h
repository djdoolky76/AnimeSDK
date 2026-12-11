#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_Types_LLMActionState.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B43D1B83E03D7EF9_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x85A6B80)
#define B43D1B83E03D7EF9__CTOR_OFFSET UNITYSDK_OFFSET(0x85A6B70)

inline static constexpr unsigned int B43D1B83E03D7EF9_TypeDefinitionIndex = 92;

struct alignas(8) B43D1B83E03D7EF9
{
	::Proto::LlmaiDecisionStateReq_Types_LLMActionState E4A1E691C4AF0F81; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* ABF0A19B81CAB3C5; // 0x18
	::miHoYo::HYG::Entities::BehaviourTreeTask* E97321418604C9E7; // 0x20

	::System::Void _ctor(::Proto::LlmaiDecisionStateReq_Types_LLMActionState E4A1E691C4AF0F81, ::System::String* ABF0A19B81CAB3C5, ::miHoYo::HYG::Entities::BehaviourTreeTask* E97321418604C9E7)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq_Types_LLMActionState, ::System::String*, ::miHoYo::HYG::Entities::BehaviourTreeTask*))((::PBYTE)hIl2Cpp + B43D1B83E03D7EF9__CTOR_OFFSET))(this, E4A1E691C4AF0F81, ABF0A19B81CAB3C5, E97321418604C9E7);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B43D1B83E03D7EF9_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
