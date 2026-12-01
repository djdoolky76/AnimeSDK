#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMJHCCEODFI.h"

#define NFAPBGNKMAH_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x17003020)
#define NFAPBGNKMAH__CTOR_OFFSET UNITYSDK_OFFSET(0x17003210)

inline static constexpr unsigned int NFAPBGNKMAH_TypeDefinitionIndex = 56810;

class NFAPBGNKMAH : public ::OMJHCCEODFI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAPBGNKMAH__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAPBGNKMAH_LGOECBNLPOP_OFFSET))(this);
	}
};
