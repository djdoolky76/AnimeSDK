#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A7186C6D5ACED47D.h"
#include "unitysdk/miHoYo/HYG/Entities/BuffRemoveReason.h"

#define B9E0DDF134340026_B6B88AE37FAED95D_OFFSET UNITYSDK_OFFSET(0xD20E560)
#define B9E0DDF134340026_EE123A10E59078DE_OFFSET UNITYSDK_OFFSET(0xD20E600)
#define B9E0DDF134340026__CTOR_OFFSET UNITYSDK_OFFSET(0xD20E6A0)

inline static constexpr unsigned int B9E0DDF134340026_TypeDefinitionIndex = 17643;

class B9E0DDF134340026 : public ::A7186C6D5ACED47D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9E0DDF134340026__CTOR_OFFSET))(this);
	}

	::System::Void B6B88AE37FAED95D(::miHoYo::HYG::Entities::BuffRemoveReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BuffRemoveReason))((::PBYTE)hIl2Cpp + B9E0DDF134340026_B6B88AE37FAED95D_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void EE123A10E59078DE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9E0DDF134340026_EE123A10E59078DE_OFFSET))(this);
	}
};
