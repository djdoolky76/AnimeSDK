#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }
namespace miHoYo::HYG::Scripting { class Node; }

#define FF618652640BBE64_EF17C10A897A8ED1_OFFSET UNITYSDK_OFFSET(0xA8483C0)

inline static constexpr unsigned int FF618652640BBE64_TypeDefinitionIndex = 3241;

class FF618652640BBE64 : public ::System::Object
{
public:
	static ::System::Boolean EF17C10A897A8ED1(::miHoYo::HYG::Scripting::Node* B689296A1EA608B3, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Scripting::Node*, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + FF618652640BBE64_EF17C10A897A8ED1_OFFSET))(B689296A1EA608B3, F016CB68C6422CF3);
	}
};
