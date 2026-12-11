#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

namespace System { class String; }

#define B7AB61A8E4818DE4_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xAA64060)
#define B7AB61A8E4818DE4__CTOR_OFFSET UNITYSDK_OFFSET(0xAA64040)

inline static constexpr unsigned int B7AB61A8E4818DE4_TypeDefinitionIndex = 3897;

class B7AB61A8E4818DE4 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::String* AD6EFAF25FB5A9B6; // 0x10
	::System::String* AE7193F34748BCC2; // 0x18
	::System::Int32 EFF2D6B73F4FEFE9; // 0x20
	::System::Single A8811C72FF2B45CA; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7AB61A8E4818DE4__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7AB61A8E4818DE4_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
