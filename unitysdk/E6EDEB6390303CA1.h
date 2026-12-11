#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F1F9E6CC9B180F4B.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/A2AF1B0A651BFFE2.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class InputActionToTagConfig; }

#define E6EDEB6390303CA1_B195771E12925CA3_OFFSET UNITYSDK_OFFSET(0xC0EDC70)
#define E6EDEB6390303CA1_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC0EDAB0)
#define E6EDEB6390303CA1_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xC0EDD80)
#define E6EDEB6390303CA1__CTOR_OFFSET UNITYSDK_OFFSET(0xC0EDD50)

inline static constexpr unsigned int E6EDEB6390303CA1_TypeDefinitionIndex = 11547;

class E6EDEB6390303CA1 : public ::F1F9E6CC9B180F4B
{
public:
	::System::Void _ctor(::miHoYo::HYG::Entities::InputActionToTagConfig* F060E33C3417F783, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Action_1<::A2AF1B0A651BFFE2>* EBCE73829426CF97)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InputActionToTagConfig*, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Action_1<::A2AF1B0A651BFFE2>*))((::PBYTE)hIl2Cpp + E6EDEB6390303CA1__CTOR_OFFSET))(this, F060E33C3417F783, AF861BD530DB4C30, EBCE73829426CF97);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6EDEB6390303CA1_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B195771E12925CA3(::System::String* A0CD89DCE564CE57, ::miHoYo::HYG::Input::ActionTriggerType F140C11C277B0A10)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Input::ActionTriggerType))((::PBYTE)hIl2Cpp + E6EDEB6390303CA1_B195771E12925CA3_OFFSET))(this, A0CD89DCE564CE57, F140C11C277B0A10);
	}

	::System::Void EEC32A73BEA7FF1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6EDEB6390303CA1_EEC32A73BEA7FF1C_OFFSET))(this);
	}
};
