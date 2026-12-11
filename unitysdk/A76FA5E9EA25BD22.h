#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A76FA5E9EA25BD22_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xA769230)
#define A76FA5E9EA25BD22__CTOR_OFFSET UNITYSDK_OFFSET(0xA769220)

inline static constexpr unsigned int A76FA5E9EA25BD22_TypeDefinitionIndex = 2917;

class A76FA5E9EA25BD22 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A76FA5E9EA25BD22__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A76FA5E9EA25BD22_ED3199A04D460530_OFFSET))(this);
	}
};
