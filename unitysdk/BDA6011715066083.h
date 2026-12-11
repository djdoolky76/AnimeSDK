#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FECA0BB80F3C74F8.h"

namespace System { class Type; }

#define BDA6011715066083_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD0890E0)
#define BDA6011715066083__CTOR_OFFSET UNITYSDK_OFFSET(0xD0890D0)

inline static constexpr unsigned int BDA6011715066083_TypeDefinitionIndex = 17140;

class BDA6011715066083 : public ::FECA0BB80F3C74F8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA6011715066083__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA6011715066083_ED3199A04D460530_OFFSET))(this);
	}
};
