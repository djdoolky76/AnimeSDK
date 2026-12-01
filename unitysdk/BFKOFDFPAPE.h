#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define BFKOFDFPAPE_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x153D8E00)
#define BFKOFDFPAPE_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x153D8E90)
#define BFKOFDFPAPE_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x153D8D20)
#define BFKOFDFPAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x153D8DF0)

inline static constexpr unsigned int BFKOFDFPAPE_TypeDefinitionIndex = 47242;

class BFKOFDFPAPE : public ::PBGDELEBNGA
{
public:
	::System::UInt32 EJDKJCBOCIN; // 0x10
	::System::UInt32 HDBOIMCNMEK; // 0x14
	::System::UInt64 ECIOJDCLJII; // 0x18
	::System::UInt64 NGEDONFOBDE; // 0x20
	::System::UInt32 IDAIHJNGDGB; // 0x28
	::System::Byte _padding0[0x4];
	::System::UInt64 LLCIACPKFFN; // 0x30
	::System::UInt64 DLEEPHIHCMP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKOFDFPAPE__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKOFDFPAPE_POLALEFBFPL_OFFSET))(this);
	}

	static ::BFKOFDFPAPE* FMPEKGHEDAM()
	{
		return ((::BFKOFDFPAPE*(*)())((::PBYTE)hIl2Cpp + BFKOFDFPAPE_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFKOFDFPAPE_PKBFKEOLKMJ_OFFSET))(this);
	}
};
