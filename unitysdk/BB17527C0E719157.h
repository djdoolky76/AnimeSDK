#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAModifier.h"

#define BB17527C0E719157__CTOR_OFFSET UNITYSDK_OFFSET(0xA200BD0)

inline static constexpr unsigned int BB17527C0E719157_TypeDefinitionIndex = 24175;

class BB17527C0E719157 : public ::miHoYo::HYG::DOAnimation::DOAModifier
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB17527C0E719157__CTOR_OFFSET))(this);
	}
};
