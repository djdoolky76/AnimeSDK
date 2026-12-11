#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define AB1499C05D47B175_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC2CC610)
#define AB1499C05D47B175__CTOR_OFFSET UNITYSDK_OFFSET(0xC2CC600)

inline static constexpr unsigned int AB1499C05D47B175_TypeDefinitionIndex = 12208;

class AB1499C05D47B175 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB1499C05D47B175__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AB1499C05D47B175_ED3199A04D460530_OFFSET))(this);
	}
};
