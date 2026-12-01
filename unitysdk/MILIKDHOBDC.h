#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MILIKDHOBDC__CTOR_OFFSET UNITYSDK_OFFSET(0x10828B50)

inline static constexpr unsigned int MILIKDHOBDC_TypeDefinitionIndex = 84253;

class MILIKDHOBDC : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MILIKDHOBDC__CTOR_OFFSET))(this);
	}
};
