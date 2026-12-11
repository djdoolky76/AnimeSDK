#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

namespace System::Text { class StringBuilder; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }

#define ABDA270A6A54F289_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xB8607A0)
#define ABDA270A6A54F289_BCE3388CC4CE4DD0_OFFSET UNITYSDK_OFFSET(0xB860570)
#define ABDA270A6A54F289_E08B8659B6276E62_OFFSET UNITYSDK_OFFSET(0xB860560)
#define ABDA270A6A54F289_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xB860550)
#define ABDA270A6A54F289__CTOR_OFFSET UNITYSDK_OFFSET(0xB860540)

inline static constexpr unsigned int ABDA270A6A54F289_TypeDefinitionIndex = 9119;

class ABDA270A6A54F289 : public ::F3CD669097B68A9A
{
public:
	::miHoYo::HYG::AI::SelectSceneInfo* E16116E896AED843; // 0x10
	::System::Boolean E4DAE6E0D7134EC1; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABDA270A6A54F289__CTOR_OFFSET))(this);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ABDA270A6A54F289_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}

	::System::Void E08B8659B6276E62(::System::Text::StringBuilder* BB578268137759BE, ::System::UInt64 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + ABDA270A6A54F289_E08B8659B6276E62_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BCE3388CC4CE4DD0(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + ABDA270A6A54F289_BCE3388CC4CE4DD0_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ABDA270A6A54F289_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
