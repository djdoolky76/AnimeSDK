#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMLDLNDAHGK.h"
#include "unitysdk/APILMMFCODC.h"

class MFMJJPPCBLI;

#define LJLIFFDBILO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E28B260)

inline static constexpr unsigned int LJLIFFDBILO_TypeDefinitionIndex = 99225;

class LJLIFFDBILO : public ::IMLDLNDAHGK
{
public:
	::System::Void _ctor(::APILMMFCODC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::APILMMFCODC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJLIFFDBILO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
