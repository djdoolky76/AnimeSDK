#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFHPLDBPCNE.h"

namespace System { class String; }

#define IFFFKOKJHDC_BLEFAEKJCBP_OFFSET UNITYSDK_OFFSET(0x1699C070)
#define IFFFKOKJHDC_PNNJOIJPJKH_OFFSET UNITYSDK_OFFSET(0x1699C0D0)
#define IFFFKOKJHDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1699C060)

inline static constexpr unsigned int IFFFKOKJHDC_TypeDefinitionIndex = 50300;

class IFFFKOKJHDC : public ::DFHPLDBPCNE
{
public:
	// static const ::System::Single FKIHBHLMEPN; // 0x0
	::System::String* BKEPIJKEHMF; // 0x40
	::System::Int32 JJEGCCNBFNB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFKOKJHDC__CTOR_OFFSET))(this);
	}

	::System::Void BLEFAEKJCBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFKOKJHDC_BLEFAEKJCBP_OFFSET))(this);
	}

	::System::Void PNNJOIJPJKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFFFKOKJHDC_PNNJOIJPJKH_OFFSET))(this);
	}
};
