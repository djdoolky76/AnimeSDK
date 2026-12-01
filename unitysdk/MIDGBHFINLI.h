#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/TerrainMatType.h"

#define MIDGBHFINLI_AFCMAHPNBOF_OFFSET UNITYSDK_OFFSET(0x14F59DC0)
#define MIDGBHFINLI_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14F59C30)
#define MIDGBHFINLI_EOCOKFDINMK_OFFSET UNITYSDK_OFFSET(0x14F59CD0)
#define MIDGBHFINLI_EOHPMCHDKJA_OFFSET UNITYSDK_OFFSET(0x14F59DD0)
#define MIDGBHFINLI_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14F59B40)
#define MIDGBHFINLI_GGELCFDLIBP_OFFSET UNITYSDK_OFFSET(0x14F59CE0)
#define MIDGBHFINLI_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14F59D30)
#define MIDGBHFINLI_KDGNKJGKOJA_OFFSET UNITYSDK_OFFSET(0x14F59CC0)
#define MIDGBHFINLI_LMOKANNLOEO_OFFSET UNITYSDK_OFFSET(0x14F59DE0)
#define MIDGBHFINLI_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14F59AF0)
#define MIDGBHFINLI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F59B90)
#define MIDGBHFINLI__CTOR_OFFSET UNITYSDK_OFFSET(0x14F59C10)

inline static constexpr unsigned int MIDGBHFINLI_TypeDefinitionIndex = 65621;

class MIDGBHFINLI : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xA7; // 0x0
	::MoleMole::Config::TerrainMatType BFAECDOFDGF; // 0x48
	::MoleMole::Config::TerrainMatType _ALHJDDDIDKM_k__BackingField; // 0x4C
	::MoleMole::Config::TerrainMatType _PALJAGLHNHM_k__BackingField; // 0x50

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIDGBHFINLI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void KDGNKJGKOJA(::MoleMole::Config::TerrainMatType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TerrainMatType))((::PBYTE)hIl2Cpp + MIDGBHFINLI_KDGNKJGKOJA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EOCOKFDINMK(::MoleMole::Config::TerrainMatType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TerrainMatType))((::PBYTE)hIl2Cpp + MIDGBHFINLI_EOCOKFDINMK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GGELCFDLIBP(::MoleMole::Config::TerrainMatType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::TerrainMatType))((::PBYTE)hIl2Cpp + MIDGBHFINLI_GGELCFDLIBP_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MIDGBHFINLI* GNKOMIEMKDG()
	{
		return ((::MIDGBHFINLI*(*)())((::PBYTE)hIl2Cpp + MIDGBHFINLI_GNKOMIEMKDG_OFFSET))();
	}

	::MoleMole::Config::TerrainMatType AFCMAHPNBOF()
	{
		return ((::MoleMole::Config::TerrainMatType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_AFCMAHPNBOF_OFFSET))(this);
	}

	::MoleMole::Config::TerrainMatType EOHPMCHDKJA()
	{
		return ((::MoleMole::Config::TerrainMatType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_EOHPMCHDKJA_OFFSET))(this);
	}

	::MoleMole::Config::TerrainMatType LMOKANNLOEO()
	{
		return ((::MoleMole::Config::TerrainMatType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIDGBHFINLI_LMOKANNLOEO_OFFSET))(this);
	}
};
