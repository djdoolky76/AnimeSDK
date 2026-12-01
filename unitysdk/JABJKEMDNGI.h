#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMEBAKEDLBC.h"

class CHAEEDHOBLD;

#define JABJKEMDNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x16704930)

inline static constexpr unsigned int JABJKEMDNGI_TypeDefinitionIndex = 61577;

class JABJKEMDNGI : public ::JMEBAKEDLBC
{
public:
	::System::Void _ctor(::CHAEEDHOBLD* ILPOHPBJDIE)
	{
		return ((::System::Void(*)(::PVOID, ::CHAEEDHOBLD*))((::PBYTE)hIl2Cpp + JABJKEMDNGI__CTOR_OFFSET))(this, ILPOHPBJDIE);
	}
};
