#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHPLPHNPCEA.h"

#define AMBAOGHAAEH__CTOR_OFFSET UNITYSDK_OFFSET(0x179C24A0)

inline static constexpr unsigned int AMBAOGHAAEH_TypeDefinitionIndex = 87916;

class AMBAOGHAAEH : public ::FHPLPHNPCEA
{
public:
	::System::Int32 ICDMDNNBCGF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBAOGHAAEH__CTOR_OFFSET))(this);
	}
};
