#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define JPPOMBGIONA_BIHFLJGLCPH_OFFSET UNITYSDK_OFFSET(0x15834B60)
#define JPPOMBGIONA_EKGPJMCGNMK_OFFSET UNITYSDK_OFFSET(0x15834BC0)
#define JPPOMBGIONA__CTOR_OFFSET UNITYSDK_OFFSET(0x15834BB0)

inline static constexpr unsigned int JPPOMBGIONA_TypeDefinitionIndex = 95901;

class JPPOMBGIONA : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPOMBGIONA__CTOR_OFFSET))(this);
	}

	::System::Int32 BIHFLJGLCPH(::System::Int32 OBLLDFJKKKJ)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPPOMBGIONA_BIHFLJGLCPH_OFFSET))(this, OBLLDFJKKKJ);
	}

	::System::Int32 EKGPJMCGNMK(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JPPOMBGIONA_EKGPJMCGNMK_OFFSET))(this, JHCNJMPAMGC);
	}
};
