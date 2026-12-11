#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FECA0BB80F3C74F8.h"

namespace System { class Type; }

#define ABA4FE9A79580DF1_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xD031760)
#define ABA4FE9A79580DF1__CTOR_OFFSET UNITYSDK_OFFSET(0xD031750)

inline static constexpr unsigned int ABA4FE9A79580DF1_TypeDefinitionIndex = 1786;

class ABA4FE9A79580DF1 : public ::FECA0BB80F3C74F8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABA4FE9A79580DF1__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABA4FE9A79580DF1_ED3199A04D460530_OFFSET))(this);
	}
};
