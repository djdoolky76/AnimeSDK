#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBCGPPJAKEN.h"

class IDAKIEACBJE;
class LAEMEKJFLNM;

#define FIECHLBILEF_FMBJFBNLDGE_OFFSET UNITYSDK_OFFSET(0x1386A870)
#define FIECHLBILEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1386A860)

inline static constexpr unsigned int FIECHLBILEF_TypeDefinitionIndex = 82313;

class FIECHLBILEF : public ::GBCGPPJAKEN
{
public:
	::System::Void _ctor(::IDAKIEACBJE* KLFOMICBCJC)
	{
		return ((::System::Void(*)(::PVOID, ::IDAKIEACBJE*))((::PBYTE)hIl2Cpp + FIECHLBILEF__CTOR_OFFSET))(this, KLFOMICBCJC);
	}

	::LAEMEKJFLNM* FMBJFBNLDGE()
	{
		return ((::LAEMEKJFLNM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIECHLBILEF_FMBJFBNLDGE_OFFSET))(this);
	}
};
