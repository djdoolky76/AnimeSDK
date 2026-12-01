#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGJOMILCOGO.h"
#include "unitysdk/DPNLPKILMJM.h"

#define KENPIHKEGNO_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1FB25360)
#define KENPIHKEGNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB211D0)

inline static constexpr unsigned int KENPIHKEGNO_TypeDefinitionIndex = 98021;

class KENPIHKEGNO
{
public:
	::System::Int32 HIEFBLJIGBM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KENPIHKEGNO__CTOR_OFFSET))(this);
	}

	::CGJOMILCOGO ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::CGJOMILCOGO(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + KENPIHKEGNO_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
