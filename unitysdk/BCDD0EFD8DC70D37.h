#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FECA0BB80F3C74F8.h"

namespace System { class Type; }

#define BCDD0EFD8DC70D37_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xAAD5E60)
#define BCDD0EFD8DC70D37__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD5E50)

inline static constexpr unsigned int BCDD0EFD8DC70D37_TypeDefinitionIndex = 4056;

class BCDD0EFD8DC70D37 : public ::FECA0BB80F3C74F8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDD0EFD8DC70D37__CTOR_OFFSET))(this);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCDD0EFD8DC70D37_ED3199A04D460530_OFFSET))(this);
	}
};
