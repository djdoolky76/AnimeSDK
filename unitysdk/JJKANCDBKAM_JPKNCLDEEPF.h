#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"

#define JJKANCDBKAM_JPKNCLDEEPF_CLJDEIFFIEG_OFFSET UNITYSDK_OFFSET(0x18F004A0)
#define JJKANCDBKAM_JPKNCLDEEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F00490)

inline static constexpr unsigned int JJKANCDBKAM_JPKNCLDEEPF_TypeDefinitionIndex = 77753;

class JJKANCDBKAM_JPKNCLDEEPF : public ::System::Object
{
public:
	::GDFACCLFDIE PMGONHHFOHJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKANCDBKAM_JPKNCLDEEPF__CTOR_OFFSET))(this);
	}

	::System::Boolean CLJDEIFFIEG(::GDFACCLFDIE NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDFACCLFDIE))((::PBYTE)hIl2Cpp + JJKANCDBKAM_JPKNCLDEEPF_CLJDEIFFIEG_OFFSET))(this, NLIGAOIEMNM);
	}
};
