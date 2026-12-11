#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICInteractiveFurnitureAuthoring.h"

namespace System { class Type; }

#define F8714DFF7DFF9A59_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC579230)
#define F8714DFF7DFF9A59__CTOR_OFFSET UNITYSDK_OFFSET(0xC579240)

inline static constexpr unsigned int F8714DFF7DFF9A59_TypeDefinitionIndex = 13228;

class F8714DFF7DFF9A59 : public ::miHoYo::HYG::Entities::EICInteractiveFurnitureAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8714DFF7DFF9A59__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8714DFF7DFF9A59_ED3199A04D460530_OFFSET))(this);
	}
};
