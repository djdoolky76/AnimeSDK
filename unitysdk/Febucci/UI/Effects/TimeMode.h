#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FEBUCCI_UI_EFFECTS_TIMEMODE_GETTIME_OFFSET UNITYSDK_OFFSET(0xD991510)
#define FEBUCCI_UI_EFFECTS_TIMEMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD991560)

namespace Febucci::UI::Effects
{
	inline static constexpr unsigned int TimeMode_TypeDefinitionIndex = 60101;

	struct alignas(4) TimeMode
	{
		::System::Single startDelay; // 0x10
		::System::Boolean useUniformTime; // 0x14
		::System::Byte _padding0[0x3];
		::System::Single waveSize; // 0x18
		::System::Single timeSpeed; // 0x1C
		::System::Single tempTime; // 0x20

		::System::Void _ctor(::System::Boolean F34D490B856DF73C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMEMODE__CTOR_OFFSET))(this, F34D490B856DF73C);
		}

		::System::Single GetTime(::System::Single A0ADA507ED24BA46, ::System::Single EAA1920F82E819AE, ::System::Int32 B92A6EF0A57DC0F7)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + FEBUCCI_UI_EFFECTS_TIMEMODE_GETTIME_OFFSET))(this, A0ADA507ED24BA46, EAA1920F82E819AE, B92A6EF0A57DC0F7);
		}
	};
}
