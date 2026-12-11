#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A85708FBD0DA734A_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAFA76F0)
#define A85708FBD0DA734A__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA76E0)

inline static constexpr unsigned int A85708FBD0DA734A_TypeDefinitionIndex = 5715;

class A85708FBD0DA734A : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A85708FBD0DA734A__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A85708FBD0DA734A_ED3199A04D460530_OFFSET))(this);
	}
};
