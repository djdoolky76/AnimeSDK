#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

class CLLCBBBHOPG;

#define PKMAPFKOKEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC76730)
#define PKMAPFKOKEI_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1FC8C2D0)
#define PKMAPFKOKEI_LBCMEIGNKFF_OFFSET UNITYSDK_OFFSET(0x1FC8C330)
#define PKMAPFKOKEI_MKNBNKJMKAP_OFFSET UNITYSDK_OFFSET(0x1FC8C340)
#define PKMAPFKOKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC75510)

inline static constexpr unsigned int PKMAPFKOKEI_TypeDefinitionIndex = 35022;

class PKMAPFKOKEI : public ::System::Object
{
public:
	::CLLCBBBHOPG* IMACMGPGFOJ; // 0x10
	::System::Int32 KODELEGBLBE; // 0x18
	::System::Int32 FFBIDKOOKFO; // 0x1C

	::System::Void _ctor(::CLLCBBBHOPG* MOBPFHDLJLK, ::System::Int32 FEFLDILBLMD, ::System::Int32 LGNAEJNKFLN)
	{
		return ((::System::Void(*)(::PVOID, ::CLLCBBBHOPG*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PKMAPFKOKEI__CTOR_OFFSET))(this, MOBPFHDLJLK, FEFLDILBLMD, LGNAEJNKFLN);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMAPFKOKEI_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 LBCMEIGNKFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMAPFKOKEI_LBCMEIGNKFF_OFFSET))(this);
	}

	::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> MKNBNKJMKAP()
	{
		return ((::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMAPFKOKEI_MKNBNKJMKAP_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKMAPFKOKEI_DISPOSE_OFFSET))(this);
	}
};
