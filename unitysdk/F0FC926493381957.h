#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define F0FC926493381957_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0x8999260)
#define F0FC926493381957__CTOR_OFFSET UNITYSDK_OFFSET(0x8999270)

inline static constexpr unsigned int F0FC926493381957_TypeDefinitionIndex = 19983;

class F0FC926493381957 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0FC926493381957__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0FC926493381957_ED3199A04D460530_OFFSET))(this);
	}
};
