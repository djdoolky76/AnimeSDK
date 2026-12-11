#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define A0581240EBFA8C16__CTOR_OFFSET UNITYSDK_OFFSET(0x8A4F180)

inline static constexpr unsigned int A0581240EBFA8C16_TypeDefinitionIndex = 20260;

class A0581240EBFA8C16 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::UInt32 B788E12567C9D8B4; // 0xA0
	::System::Byte _padding0[0x4];
	::System::UInt64 BCFA5FF307C9B842; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0581240EBFA8C16__CTOR_OFFSET))(this);
	}
};
