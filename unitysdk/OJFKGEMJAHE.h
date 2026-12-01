#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLAAAHPODL.h"
#include "unitysdk/MoleMole/Config/Boolean.h"

class GHABGNEMJHA;

#define OJFKGEMJAHE_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x17A1ED30)
#define OJFKGEMJAHE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17A1EBE0)
#define OJFKGEMJAHE_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x17A1E750)
#define OJFKGEMJAHE_MBBDDIBOEDL_OFFSET UNITYSDK_OFFSET(0x17A1EB80)
#define OJFKGEMJAHE_NJOMPHCKACE_OFFSET UNITYSDK_OFFSET(0x17A1EDC0)
#define OJFKGEMJAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17A1EBD0)

inline static constexpr unsigned int OJFKGEMJAHE_TypeDefinitionIndex = 78118;

class OJFKGEMJAHE : public ::DPLAAAHPODL
{
public:
	::GHABGNEMJHA* HIEMCFEPHLN; // 0x28
	::System::Boolean BCPGAAIEDFF; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single NAHMIHGLHDL; // 0x34
	::System::Single FODAPFPECCD; // 0x38
	::System::Single PHJPEDBECGG; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFKGEMJAHE__CTOR_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFKGEMJAHE_LNGEAACMLEP_OFFSET))(this);
	}

	::System::Void MBBDDIBOEDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFKGEMJAHE_MBBDDIBOEDL_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::GHABGNEMJHA* FDKHEOJKDHH, ::MoleMole::Config::Boolean KHKDMJKNEMB, ::System::Single HPILIAKKAAI, ::System::Single INCEIOFFCIL)
	{
		return ((::System::Void(*)(::PVOID, ::GHABGNEMJHA*, ::MoleMole::Config::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OJFKGEMJAHE_KBMCCJFGBFI_OFFSET))(this, FDKHEOJKDHH, KHKDMJKNEMB, HPILIAKKAAI, INCEIOFFCIL);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFKGEMJAHE_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Void NJOMPHCKACE(::System::Boolean ICEOEKEGHON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJFKGEMJAHE_NJOMPHCKACE_OFFSET))(this, ICEOEKEGHON);
	}
};
