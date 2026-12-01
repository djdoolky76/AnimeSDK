#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CDOIAKOFFFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1836C6F0)

inline static constexpr unsigned int CDOIAKOFFFA_TypeDefinitionIndex = 60786;

class CDOIAKOFFFA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOIAKOFFFA__CTOR_OFFSET))(this);
	}
};
