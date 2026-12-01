#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

class EKOOIMMNDMJ;

#define OMCAMEJOPLD_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x15040630)
#define OMCAMEJOPLD_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x150406C0)
#define OMCAMEJOPLD_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x15040550)
#define OMCAMEJOPLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15040620)

inline static constexpr unsigned int OMCAMEJOPLD_TypeDefinitionIndex = 80096;

class OMCAMEJOPLD : public ::PBGDELEBNGA
{
public:
	::EKOOIMMNDMJ* BLHACPLALJO; // 0x10
	::System::UInt32 IDAIHJNGDGB; // 0x18
	::System::Int32 BMDCKAOFPKG; // 0x1C
	::System::UInt32 LLCIACPKFFN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCAMEJOPLD__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCAMEJOPLD_POLALEFBFPL_OFFSET))(this);
	}

	static ::OMCAMEJOPLD* FMPEKGHEDAM()
	{
		return ((::OMCAMEJOPLD*(*)())((::PBYTE)hIl2Cpp + OMCAMEJOPLD_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMCAMEJOPLD_PKBFKEOLKMJ_OFFSET))(this);
	}
};
