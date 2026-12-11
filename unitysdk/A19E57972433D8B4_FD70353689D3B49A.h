#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define A19E57972433D8B4_FD70353689D3B49A_B29540D267EB45D0_OFFSET UNITYSDK_OFFSET(0xB1F0950)
#define A19E57972433D8B4_FD70353689D3B49A__CTOR_OFFSET UNITYSDK_OFFSET(0xB1EFF60)

inline static constexpr unsigned int A19E57972433D8B4_FD70353689D3B49A_TypeDefinitionIndex = 6670;

class A19E57972433D8B4_FD70353689D3B49A : public ::System::Object
{
public:
	::System::UInt32 A88EED4E527DF976; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FD70353689D3B49A__CTOR_OFFSET))(this);
	}

	::System::Boolean B29540D267EB45D0(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + A19E57972433D8B4_FD70353689D3B49A_B29540D267EB45D0_OFFSET))(this, AF861BD530DB4C30);
	}
};
