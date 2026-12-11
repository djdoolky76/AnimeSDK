#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbility; }

#define A91A58875F7BA5E5_E247079CBE1BC667_A2A07009606FEC3C_OFFSET UNITYSDK_OFFSET(0xD42E7A0)
#define A91A58875F7BA5E5_E247079CBE1BC667_EC873626A847EDC0_OFFSET UNITYSDK_OFFSET(0xD42FCE0)
#define A91A58875F7BA5E5_E247079CBE1BC667_F5D03B8D37B9F600_OFFSET UNITYSDK_OFFSET(0xD42DF10)
#define A91A58875F7BA5E5_E247079CBE1BC667_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xD432CD0)
#define A91A58875F7BA5E5_E247079CBE1BC667__CTOR_OFFSET UNITYSDK_OFFSET(0xD432A70)

inline static constexpr unsigned int A91A58875F7BA5E5_E247079CBE1BC667_TypeDefinitionIndex = 18487;

class A91A58875F7BA5E5_E247079CBE1BC667 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Boolean>* EF6E20C2F3EE49DF; // 0x10
	::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbility*>* A0C72323497FBBF7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E247079CBE1BC667__CTOR_OFFSET))(this);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E247079CBE1BC667_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void A2A07009606FEC3C(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3, ::System::Boolean EE922372A12C71DC)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*, ::System::Boolean))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E247079CBE1BC667_A2A07009606FEC3C_OFFSET))(this, F016CB68C6422CF3, EE922372A12C71DC);
	}

	::System::Boolean F5D03B8D37B9F600(::miHoYo::HYG::GameplayAbilities::GameplayAbility*& F016CB68C6422CF3)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*&))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E247079CBE1BC667_F5D03B8D37B9F600_OFFSET))(this, F016CB68C6422CF3);
	}

	::System::Void EC873626A847EDC0(::miHoYo::HYG::GameplayAbilities::GameplayAbility* F016CB68C6422CF3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbility*))((::PBYTE)hIl2Cpp + A91A58875F7BA5E5_E247079CBE1BC667_EC873626A847EDC0_OFFSET))(this, F016CB68C6422CF3);
	}
};
