#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBGDELEBNGA.h"

#define JPOIEFDPLGJ_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x18F2AB30)
#define JPOIEFDPLGJ_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x18F2ABC0)
#define JPOIEFDPLGJ_POLALEFBFPL_OFFSET UNITYSDK_OFFSET(0x18F2AA50)
#define JPOIEFDPLGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2AB20)

inline static constexpr unsigned int JPOIEFDPLGJ_TypeDefinitionIndex = 85397;

class JPOIEFDPLGJ : public ::PBGDELEBNGA
{
public:
	::System::UInt32 KAOIGPJFPMG; // 0x10
	::System::UInt32 HGCENEDMJJO; // 0x14
	::System::UInt32 ILPNFFCGJBH; // 0x18
	::System::UInt32 BBBIHOOGMPJ; // 0x1C
	::System::UInt32 NLFOGAILLPM; // 0x20
	::System::UInt32 MEDPNBJCDLM; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIEFDPLGJ__CTOR_OFFSET))(this);
	}

	::System::Void POLALEFBFPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIEFDPLGJ_POLALEFBFPL_OFFSET))(this);
	}

	static ::JPOIEFDPLGJ* FMPEKGHEDAM()
	{
		return ((::JPOIEFDPLGJ*(*)())((::PBYTE)hIl2Cpp + JPOIEFDPLGJ_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPOIEFDPLGJ_PKBFKEOLKMJ_OFFSET))(this);
	}
};
