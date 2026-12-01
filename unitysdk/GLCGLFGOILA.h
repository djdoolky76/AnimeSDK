#pragma once
#include "unitysdk/unitysdk.h"

class DEFIDKOAIJB;

#define GLCGLFGOILA_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x151FC8B0)
#define GLCGLFGOILA_HHNLOAKIPGB_OFFSET UNITYSDK_OFFSET(0x151FCD20)
#define GLCGLFGOILA__CTOR_OFFSET UNITYSDK_OFFSET(0x151FCD00)

inline static constexpr unsigned int GLCGLFGOILA_TypeDefinitionIndex = 67192;

class GLCGLFGOILA
{
public:
	::System::Boolean ICHBPIPEODF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLCGLFGOILA__CTOR_OFFSET))(this);
	}

	::System::Void DFPLNBCEOLB(::DEFIDKOAIJB* DNDEDPBHDOD)
	{
		return ((::System::Void(*)(::PVOID, ::DEFIDKOAIJB*))((::PBYTE)hIl2Cpp + GLCGLFGOILA_DFPLNBCEOLB_OFFSET))(this, DNDEDPBHDOD);
	}

	::System::Void HHNLOAKIPGB(::DEFIDKOAIJB* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DEFIDKOAIJB*))((::PBYTE)hIl2Cpp + GLCGLFGOILA_HHNLOAKIPGB_OFFSET))(this, JHCNJMPAMGC);
	}
};
