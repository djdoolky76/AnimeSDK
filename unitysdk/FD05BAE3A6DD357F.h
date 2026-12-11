#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

namespace System::Text { class StringBuilder; }

#define FD05BAE3A6DD357F_BCE3388CC4CE4DD0_OFFSET UNITYSDK_OFFSET(0xAF15710)
#define FD05BAE3A6DD357F_E08B8659B6276E62_OFFSET UNITYSDK_OFFSET(0xAF156F0)
#define FD05BAE3A6DD357F_E5809B4343D96614_OFFSET UNITYSDK_OFFSET(0xAF15630)
#define FD05BAE3A6DD357F_FEB01EFD00EFBAF2_OFFSET UNITYSDK_OFFSET(0xAF15620)
#define FD05BAE3A6DD357F__CTOR_OFFSET UNITYSDK_OFFSET(0xAF15700)

inline static constexpr unsigned int FD05BAE3A6DD357F_TypeDefinitionIndex = 721;

class FD05BAE3A6DD357F : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Single B04B9FAB8C0083C9; // 0x10
	::System::Single A8B7B53F7F12DEBA; // 0x14
	::System::Single BE5CF0C79E86B7E6; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD05BAE3A6DD357F__CTOR_OFFSET))(this);
	}

	::System::Single FEB01EFD00EFBAF2(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FD05BAE3A6DD357F_FEB01EFD00EFBAF2_OFFSET))(this, BB578268137759BE);
	}

	::System::Single E5809B4343D96614(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Single(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + FD05BAE3A6DD357F_E5809B4343D96614_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Void E08B8659B6276E62(::System::Text::StringBuilder* BB578268137759BE, ::System::UInt64 E69A57FE9294A46A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + FD05BAE3A6DD357F_E08B8659B6276E62_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::Void BCE3388CC4CE4DD0(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*, ::System::UInt64))((::PBYTE)hIl2Cpp + FD05BAE3A6DD357F_BCE3388CC4CE4DD0_OFFSET))(this, F6B9AE4BB8478CD7, BF1A4EF8BC5748BB);
	}
};
