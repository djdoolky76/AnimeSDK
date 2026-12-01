#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OCKOMLKPHLD.h"
#include "unitysdk/JEONEJKBEKK.h"

class MFMJJPPCBLI;

#define HOHDDHKKGFP_BBLCNFNMMKO_OFFSET UNITYSDK_OFFSET(0x1CB907A0)
#define HOHDDHKKGFP_CLJMPMDPENI_OFFSET UNITYSDK_OFFSET(0x1CB907C0)
#define HOHDDHKKGFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB90790)

inline static constexpr unsigned int HOHDDHKKGFP_TypeDefinitionIndex = 17984;

class HOHDDHKKGFP : public ::OCKOMLKPHLD
{
public:
	::System::Void _ctor(::JEONEJKBEKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEONEJKBEKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HOHDDHKKGFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean BBLCNFNMMKO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHDDHKKGFP_BBLCNFNMMKO_OFFSET))(this);
	}

	::System::Boolean CLJMPMDPENI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HOHDDHKKGFP_CLJMPMDPENI_OFFSET))(this);
	}
};
