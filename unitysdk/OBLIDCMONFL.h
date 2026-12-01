#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OBLIDCMONFL__CTOR_OFFSET UNITYSDK_OFFSET(0xC9545E0)

inline static constexpr unsigned int OBLIDCMONFL_TypeDefinitionIndex = 43187;

class OBLIDCMONFL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBLIDCMONFL__CTOR_OFFSET))(this);
	}
};
