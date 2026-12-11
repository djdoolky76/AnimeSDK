#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ServerVariant.h"

#define VARIANTULONG__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5DE20)

inline static constexpr unsigned int VariantUlong_TypeDefinitionIndex = 38453;

class VariantUlong : public ::ServerVariant
{
public:
	::System::UInt64 value_ulong; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VARIANTULONG__CTOR_OFFSET))(this);
	}
};
