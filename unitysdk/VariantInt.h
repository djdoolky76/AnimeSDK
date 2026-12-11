#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ServerVariant.h"

#define VARIANTINT__CTOR_OFFSET UNITYSDK_OFFSET(0x6492770)

inline static constexpr unsigned int VariantInt_TypeDefinitionIndex = 29719;

class VariantInt : public ::ServerVariant
{
public:
	::System::Int32 value_int; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VARIANTINT__CTOR_OFFSET))(this);
	}
};
