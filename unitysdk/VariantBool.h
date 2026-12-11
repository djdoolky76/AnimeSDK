#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ServerVariant.h"

#define VARIANTBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x66620E0)

inline static constexpr unsigned int VariantBool_TypeDefinitionIndex = 30881;

class VariantBool : public ::ServerVariant
{
public:
	::System::Boolean value_bool; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VARIANTBOOL__CTOR_OFFSET))(this);
	}
};
