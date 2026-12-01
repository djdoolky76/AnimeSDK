#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KBPOCPIMLBL;

#define FPINDINBDIG_FBHIMBIJCFM_GEAFPPJJGEO_OFFSET UNITYSDK_OFFSET(0x17EFA360)
#define FPINDINBDIG_FBHIMBIJCFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF7A70)

inline static constexpr unsigned int FPINDINBDIG_FBHIMBIJCFM_TypeDefinitionIndex = 66894;

class FPINDINBDIG_FBHIMBIJCFM : public ::System::Object
{
public:
	::System::Int32 KIIBMJHNODP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPINDINBDIG_FBHIMBIJCFM__CTOR_OFFSET))(this);
	}

	::System::Boolean GEAFPPJJGEO(::KBPOCPIMLBL* FLECECGLAEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::KBPOCPIMLBL*))((::PBYTE)hIl2Cpp + FPINDINBDIG_FBHIMBIJCFM_GEAFPPJJGEO_OFFSET))(this, FLECECGLAEC);
	}
};
