#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"
#include "unitysdk/miHoYo/HYG/RelationalOperator.h"

namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG { class ConditionInput; }

#define FE240F686B32D21F_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xA2DC530)
#define FE240F686B32D21F_BCE3388CC4CE4DD0_OFFSET UNITYSDK_OFFSET(0xA2DC380)
#define FE240F686B32D21F_E08B8659B6276E62_OFFSET UNITYSDK_OFFSET(0xA2DC520)
#define FE240F686B32D21F_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xA2DC7D0)
#define FE240F686B32D21F__CTOR_OFFSET UNITYSDK_OFFSET(0xA2DC370)

inline static constexpr unsigned int FE240F686B32D21F_TypeDefinitionIndex = 24475;

class FE240F686B32D21F : public ::F3CD669097B68A9A
{
public:
	::miHoYo::HYG::ConditionInput* F2BB027724DD9240; // 0x10
	::miHoYo::HYG::ConditionInput* BE8A2F8C0B010E76; // 0x18
	::miHoYo::HYG::RelationalOperator EF54D01AEC47DF08; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE240F686B32D21F__CTOR_OFFSET))(this);
	}

	::System::Void BCE3388CC4CE4DD0(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + FE240F686B32D21F_BCE3388CC4CE4DD0_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
	}

	::System::Void E08B8659B6276E62(::System::Text::StringBuilder* BB578268137759BE, ::System::UInt64 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + FE240F686B32D21F_E08B8659B6276E62_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FE240F686B32D21F_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FE240F686B32D21F_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}
};
