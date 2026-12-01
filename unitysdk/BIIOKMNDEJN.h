#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define BIIOKMNDEJN_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x17466E20)
#define BIIOKMNDEJN_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x17466D90)
#define BIIOKMNDEJN_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x13AC13C0)
#define BIIOKMNDEJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17466D80)

inline static constexpr unsigned int BIIOKMNDEJN_TypeDefinitionIndex = 40553;

class BIIOKMNDEJN : public ::PBGDELEBNGA
{
public:
	::System::UInt32 EJDKJCBOCIN; // 0x10
	::System::UInt32 HDBOIMCNMEK; // 0x14
	::System::UInt32 IDAIHJNGDGB; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 DLEEPHIHCMP; // 0x20
	::System::UInt64 LLCIACPKFFN; // 0x28
	::System::UInt64 NGEDONFOBDE; // 0x30
	::System::UInt64 ECIOJDCLJII; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIOKMNDEJN__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIOKMNDEJN_POLALEFBFPL_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIIOKMNDEJN_PKBFKEOLKMJ_OFFSET))(this);
	}

	static ::BIIOKMNDEJN* FMPEKGHEDAM()
	{
		return ((::BIIOKMNDEJN*(*)())((::PBYTE)hIl2Cpp + BIIOKMNDEJN_FMPEKGHEDAM_OFFSET))();
	}
};
