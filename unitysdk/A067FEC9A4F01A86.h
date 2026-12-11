#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define A067FEC9A4F01A86__CTOR_OFFSET UNITYSDK_OFFSET(0xB506890)

inline static constexpr unsigned int A067FEC9A4F01A86_TypeDefinitionIndex = 7729;

class A067FEC9A4F01A86 : public ::miHoYo::HYG::DOAnimation::DOAModifier
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A067FEC9A4F01A86__CTOR_OFFSET))(this);
	}
};
