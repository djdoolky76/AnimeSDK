#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCLHMMJEMEN.h"

#define FHPLOKHEFPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1573B4B0)

inline static constexpr unsigned int FHPLOKHEFPK_TypeDefinitionIndex = 88538;

class FHPLOKHEFPK : public ::MCLHMMJEMEN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHPLOKHEFPK__CTOR_OFFSET))(this);
	}
};
