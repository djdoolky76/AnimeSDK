#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define E9B31B216385526A_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xB6FA900)
#define E9B31B216385526A__CTOR_OFFSET UNITYSDK_OFFSET(0xB6FA910)

inline static constexpr unsigned int E9B31B216385526A_TypeDefinitionIndex = 8477;

class E9B31B216385526A : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B31B216385526A__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9B31B216385526A_ED3199A04D460530_OFFSET))(this);
	}
};
