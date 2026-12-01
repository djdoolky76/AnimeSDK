#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEMJGDNFNIJ.h"

#define GFAPKDONAEO_MBFPJPOEOKF_OFFSET UNITYSDK_OFFSET(0x17E03C60)
#define GFAPKDONAEO_PLBMJNNEMKC_OFFSET UNITYSDK_OFFSET(0x17E03D80)
#define GFAPKDONAEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E03D70)

inline static constexpr unsigned int GFAPKDONAEO_TypeDefinitionIndex = 52341;

class GFAPKDONAEO : public ::KEMJGDNFNIJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAPKDONAEO__CTOR_OFFSET))(this);
	}

	::System::Void MBFPJPOEOKF(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFAPKDONAEO_MBFPJPOEOKF_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PLBMJNNEMKC(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GFAPKDONAEO_PLBMJNNEMKC_OFFSET))(this, JHCNJMPAMGC);
	}
};
