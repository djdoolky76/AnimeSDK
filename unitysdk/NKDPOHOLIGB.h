#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define NKDPOHOLIGB_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x14EBF800)
#define NKDPOHOLIGB__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBF9E0)

inline static constexpr unsigned int NKDPOHOLIGB_TypeDefinitionIndex = 95007;

class NKDPOHOLIGB : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDPOHOLIGB__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + NKDPOHOLIGB_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
