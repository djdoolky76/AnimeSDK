#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

namespace System { class Type; }

#define B9ABBE8AA8EEC5F5_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC632AD0)
#define B9ABBE8AA8EEC5F5__CTOR_OFFSET UNITYSDK_OFFSET(0xC632AC0)

inline static constexpr unsigned int B9ABBE8AA8EEC5F5_TypeDefinitionIndex = 13557;

class B9ABBE8AA8EEC5F5 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9ABBE8AA8EEC5F5__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + B9ABBE8AA8EEC5F5_ED3199A04D460530_OFFSET))(this);
	}
};
