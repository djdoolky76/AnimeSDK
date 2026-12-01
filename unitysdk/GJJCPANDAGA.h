#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define GJJCPANDAGA_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x130145D0)
#define GJJCPANDAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x13014660)

inline static constexpr unsigned int GJJCPANDAGA_TypeDefinitionIndex = 56691;

class GJJCPANDAGA : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJCPANDAGA__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + GJJCPANDAGA_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
