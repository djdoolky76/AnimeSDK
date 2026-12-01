#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMHOLGGAMJE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BJKGAIAGNCG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1901A160)
#define BJKGAIAGNCG_FIFNFCJAPOP_OFFSET UNITYSDK_OFFSET(0x1901A3A0)
#define BJKGAIAGNCG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1901A250)
#define BJKGAIAGNCG_GNPLNEEJNHI_OFFSET UNITYSDK_OFFSET(0x19019D90)
#define BJKGAIAGNCG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19019ED0)
#define BJKGAIAGNCG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1901A390)
#define BJKGAIAGNCG_LNNJGNMENHG_OFFSET UNITYSDK_OFFSET(0x19019EE0)
#define BJKGAIAGNCG_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x1901A020)
#define BJKGAIAGNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x19019D80)

inline static constexpr unsigned int BJKGAIAGNCG_TypeDefinitionIndex = 12980;

class BJKGAIAGNCG : public ::System::Object
{
public:
	::KMHOLGGAMJE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 EKMPGJKCPBK; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 CLHFBKJIIDB; // 0x30
	::System::Int32 FNMGPCGPONG; // 0x34
	::System::Int32 EPGLOOLEBBI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::KMHOLGGAMJE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMHOLGGAMJE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJKGAIAGNCG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GNPLNEEJNHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_GNPLNEEJNHI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LNNJGNMENHG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_LNNJGNMENHG_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FIFNFCJAPOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJKGAIAGNCG_FIFNFCJAPOP_OFFSET))(this);
	}
};
