#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ServerVariant.h"

#define VARIANTFLOAT__CTOR_OFFSET UNITYSDK_OFFSET(0x7137E90)

inline static constexpr unsigned int VariantFloat_TypeDefinitionIndex = 36020;

class VariantFloat : public ::ServerVariant
{
public:
	::System::Single value_float; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VARIANTFLOAT__CTOR_OFFSET))(this);
	}
};
