#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMJAJCGGDEC.h"
#include "unitysdk/PNPHOFGENFH.h"

#define PGPILBGPPAE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C196B70)

inline static constexpr unsigned int PGPILBGPPAE_TypeDefinitionIndex = 76102;

class PGPILBGPPAE : public ::PNPHOFGENFH
{
public:
	::System::Int32 CAOLDCBGIOM; // 0x18
	::LMJAJCGGDEC IHKAPDPHPBK; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGPILBGPPAE__CTOR_OFFSET))(this);
	}
};
