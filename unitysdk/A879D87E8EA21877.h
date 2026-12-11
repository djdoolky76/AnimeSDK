#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A879D87E8EA21877_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x8D47750)
#define A879D87E8EA21877__CTOR_OFFSET UNITYSDK_OFFSET(0x8D47740)

inline static constexpr unsigned int A879D87E8EA21877_TypeDefinitionIndex = 21113;

class A879D87E8EA21877 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A879D87E8EA21877__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A879D87E8EA21877_ED3199A04D460530_OFFSET))(this);
	}
};
