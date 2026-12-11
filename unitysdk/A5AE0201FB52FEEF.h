#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LoadingMaskContext.h"

#define A5AE0201FB52FEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x9D76380)

inline static constexpr unsigned int A5AE0201FB52FEEF_TypeDefinitionIndex = 22947;

class A5AE0201FB52FEEF : public ::miHoYo::HYG::LoadingMaskContext
{
public:
	::System::Single F17B5CA68459DB6B; // 0x30
	::System::Single B0E7C96702FEE954; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5AE0201FB52FEEF__CTOR_OFFSET))(this);
	}
};
