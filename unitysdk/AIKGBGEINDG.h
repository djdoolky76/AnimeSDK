#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HGNIBNCIHDC.h"

namespace System { class String; }

#define AIKGBGEINDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D11FDA0)

inline static constexpr unsigned int AIKGBGEINDG_TypeDefinitionIndex = 67276;

class AIKGBGEINDG : public ::HGNIBNCIHDC
{
public:
	::System::String* GJAIDBBKNBF; // 0x10

	::System::Void _ctor(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AIKGBGEINDG__CTOR_OFFSET))(this, GJAIDBBKNBF);
	}
};
