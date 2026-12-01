#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/IFFFLJCEBNL.h"
#include "unitysdk/System/Object.h"

#define GDDPKBENKKG_PLBPHMCOGJF_1_OFFSET UNITYSDK_OFFSET(0x12D86200)
#define GDDPKBENKKG_PLBPHMCOGJF_OFFSET UNITYSDK_OFFSET(0x12D861A0)

inline static constexpr unsigned int GDDPKBENKKG_TypeDefinitionIndex = 44026;

class GDDPKBENKKG : public ::System::Object
{
public:
	static ::IFFFLJCEBNL PLBPHMCOGJF(::ECKKAMFCIHA LFMHHDLBABC)
	{
		return ((::IFFFLJCEBNL(*)(::ECKKAMFCIHA))((::PBYTE)hIl2Cpp + GDDPKBENKKG_PLBPHMCOGJF_OFFSET))(LFMHHDLBABC);
	}

	static ::IFFFLJCEBNL PLBPHMCOGJF_1(::EEBGFBABCKC ENEIPEPGKDI)
	{
		return ((::IFFFLJCEBNL(*)(::EEBGFBABCKC))((::PBYTE)hIl2Cpp + GDDPKBENKKG_PLBPHMCOGJF_1_OFFSET))(ENEIPEPGKDI);
	}
};
