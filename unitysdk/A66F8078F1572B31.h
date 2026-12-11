#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define A66F8078F1572B31_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAC9CDF0)
#define A66F8078F1572B31__CTOR_OFFSET UNITYSDK_OFFSET(0xAC9CDE0)

inline static constexpr unsigned int A66F8078F1572B31_TypeDefinitionIndex = 4781;

class A66F8078F1572B31 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A66F8078F1572B31__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + A66F8078F1572B31_ED3199A04D460530_OFFSET))(this);
	}
};
