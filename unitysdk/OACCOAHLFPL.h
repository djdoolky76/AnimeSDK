#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

class KLDBKFBNAMH;

#define OACCOAHLFPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DEE50)

inline static constexpr unsigned int OACCOAHLFPL_TypeDefinitionIndex = 97878;

class OACCOAHLFPL : public ::MHBPLIIMEOP
{
public:
	::KLDBKFBNAMH* LLNPFFFGNPE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OACCOAHLFPL__CTOR_OFFSET))(this);
	}
};
