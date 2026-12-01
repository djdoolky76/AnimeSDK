#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define BKNHFIBIMIO_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x18466780)
#define BKNHFIBIMIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18466810)

inline static constexpr unsigned int BKNHFIBIMIO_TypeDefinitionIndex = 74364;

class BKNHFIBIMIO : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNHFIBIMIO__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + BKNHFIBIMIO_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
