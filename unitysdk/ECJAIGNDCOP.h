#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCBMOLBMBKA.h"
#include "unitysdk/DJGPLPFAOEG.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ECJAIGNDCOP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x174ECE90)
#define ECJAIGNDCOP_NDNKHCJEHLD_OFFSET UNITYSDK_OFFSET(0x174ECEA0)
#define ECJAIGNDCOP_NGJCEHKALNE_OFFSET UNITYSDK_OFFSET(0x174ECEE0)
#define ECJAIGNDCOP__CTOR_OFFSET UNITYSDK_OFFSET(0x174ECE80)

inline static constexpr unsigned int ECJAIGNDCOP_TypeDefinitionIndex = 10873;

class ECJAIGNDCOP : public ::JCBMOLBMBKA
{
public:
	::System::Void _ctor(::DJGPLPFAOEG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJGPLPFAOEG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ECJAIGNDCOP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJAIGNDCOP_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::String* NDNKHCJEHLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJAIGNDCOP_NDNKHCJEHLD_OFFSET))(this);
	}

	::System::String* NGJCEHKALNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECJAIGNDCOP_NGJCEHKALNE_OFFSET))(this);
	}
};
