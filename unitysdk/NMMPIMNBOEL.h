#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEFIDKOAIJB.h"

#define NMMPIMNBOEL__CTOR_OFFSET UNITYSDK_OFFSET(0xF08AC50)

inline static constexpr unsigned int NMMPIMNBOEL_TypeDefinitionIndex = 48041;

class NMMPIMNBOEL : public ::DEFIDKOAIJB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMPIMNBOEL__CTOR_OFFSET))(this);
	}
};
