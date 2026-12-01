#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOLDGECDEFN.h"

#define LODKHBNKPEI__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC9A00)

inline static constexpr unsigned int LODKHBNKPEI_TypeDefinitionIndex = 95519;

class LODKHBNKPEI : public ::NOLDGECDEFN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LODKHBNKPEI__CTOR_OFFSET))(this);
	}
};
