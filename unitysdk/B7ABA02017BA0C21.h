#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/LoadingMaskContext.h"

#define B7ABA02017BA0C21__CTOR_OFFSET UNITYSDK_OFFSET(0xCD02F20)

inline static constexpr unsigned int B7ABA02017BA0C21_TypeDefinitionIndex = 16056;

class B7ABA02017BA0C21 : public ::miHoYo::HYG::LoadingMaskContext
{
public:
	::System::Single B0E7C96702FEE954; // 0x30
	::System::Single F17B5CA68459DB6B; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7ABA02017BA0C21__CTOR_OFFSET))(this);
	}
};
