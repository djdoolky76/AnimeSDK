#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define B5D8A50557DA0858_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xA694A50)
#define B5D8A50557DA0858__CTOR_OFFSET UNITYSDK_OFFSET(0xA694A60)

inline static constexpr unsigned int B5D8A50557DA0858_TypeDefinitionIndex = 25585;

class B5D8A50557DA0858 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B5D8A50557DA0858__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5D8A50557DA0858_ED3199A04D460530_OFFSET))(this);
	}
};
