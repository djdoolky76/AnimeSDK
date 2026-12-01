#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGBIFNHEDF.h"

#define FAINDPDBDMK_ALKBFDLBOEL_OFFSET UNITYSDK_OFFSET(0x1ACA7BA0)
#define FAINDPDBDMK_JOFCNDDDKJE_OFFSET UNITYSDK_OFFSET(0x1ACA7B50)
#define FAINDPDBDMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA7B90)

inline static constexpr unsigned int FAINDPDBDMK_TypeDefinitionIndex = 73505;

class FAINDPDBDMK : public ::EDGBIFNHEDF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAINDPDBDMK__CTOR_OFFSET))(this);
	}

	::System::Boolean JOFCNDDDKJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAINDPDBDMK_JOFCNDDDKJE_OFFSET))(this);
	}

	::System::Boolean ALKBFDLBOEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAINDPDBDMK_ALKBFDLBOEL_OFFSET))(this);
	}
};
