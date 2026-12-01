#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define PJAHMPBJLPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0BC320)

inline static constexpr unsigned int PJAHMPBJLPP_TypeDefinitionIndex = 93897;

class PJAHMPBJLPP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJAHMPBJLPP__CTOR_OFFSET))(this);
	}
};
