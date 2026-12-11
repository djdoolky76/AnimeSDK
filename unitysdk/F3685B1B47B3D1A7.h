#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E9C24905392310FB.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplaySocketSemantic.h"

#define F3685B1B47B3D1A7_E6541608946D112F_OFFSET UNITYSDK_OFFSET(0xBE36BB0)
#define F3685B1B47B3D1A7__CTOR_OFFSET UNITYSDK_OFFSET(0xBE36BC0)

inline static constexpr unsigned int F3685B1B47B3D1A7_TypeDefinitionIndex = 10887;

class F3685B1B47B3D1A7 : public ::E9C24905392310FB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F3685B1B47B3D1A7__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Display::DisplaySocketSemantic E6541608946D112F()
	{
		return ((::miHoYo::HYG::Entities::Display::DisplaySocketSemantic(*)(::PVOID))((::PBYTE)hIl2Cpp + F3685B1B47B3D1A7_E6541608946D112F_OFFSET))(this);
	}
};
