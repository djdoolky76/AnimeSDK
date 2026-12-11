#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/DefaultUIOpenParams.h"

#define B73FAAC4CC822E46_EBAB35BC9CED65C3_OFFSET UNITYSDK_OFFSET(0xABB3E40)
#define B73FAAC4CC822E46__CTOR_OFFSET UNITYSDK_OFFSET(0xABB3E30)

inline static constexpr unsigned int B73FAAC4CC822E46_TypeDefinitionIndex = 4421;

class B73FAAC4CC822E46 : public ::miHoYo::HYG::Entities::DefaultUIOpenParams
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73FAAC4CC822E46__CTOR_OFFSET))(this);
	}

	::System::Void EBAB35BC9CED65C3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B73FAAC4CC822E46_EBAB35BC9CED65C3_OFFSET))(this);
	}
};
