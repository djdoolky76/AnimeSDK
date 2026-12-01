#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FLBFNCJHKHM__CTOR_OFFSET UNITYSDK_OFFSET(0x134AAAA0)

inline static constexpr unsigned int FLBFNCJHKHM_TypeDefinitionIndex = 61263;

class FLBFNCJHKHM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLBFNCJHKHM__CTOR_OFFSET))(this);
	}
};
