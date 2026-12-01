#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELOKOONBECL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EFFJHDMELPB_BNILBFCICOK_OFFSET UNITYSDK_OFFSET(0x1903B470)
#define EFFJHDMELPB_CNNBKGBKGFP_OFFSET UNITYSDK_OFFSET(0x1903B8B0)
#define EFFJHDMELPB_CPCLENKNCLC_OFFSET UNITYSDK_OFFSET(0x1903B750)
#define EFFJHDMELPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1903AF90)
#define EFFJHDMELPB_EMLGJPPFDJC_OFFSET UNITYSDK_OFFSET(0x1903B080)
#define EFFJHDMELPB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1903B1E0)
#define EFFJHDMELPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1903B5E0)
#define EFFJHDMELPB_LEFFNNPFGLK_OFFSET UNITYSDK_OFFSET(0x1903AE30)
#define EFFJHDMELPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1903B5D0)
#define EFFJHDMELPB_LHMFGLMPGHF_OFFSET UNITYSDK_OFFSET(0x1903B330)
#define EFFJHDMELPB_LIKNIKOPINM_OFFSET UNITYSDK_OFFSET(0x1903B5F0)
#define EFFJHDMELPB_POCFADCJHAP_OFFSET UNITYSDK_OFFSET(0x1903ACF0)
#define EFFJHDMELPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1903ACE0)

inline static constexpr unsigned int EFFJHDMELPB_TypeDefinitionIndex = 16077;

class EFFJHDMELPB : public ::System::Object
{
public:
	::ELOKOONBECL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte NALJFKDIGOE; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte FAENICJPIJI; // 0x2B
	::System::Int32 FONLHCDDGOD; // 0x2C
	::System::Single BNPCDFBBLAB; // 0x30
	::System::Single NLHBDDLIBDF; // 0x34
	::System::Single JLMNFOFFPEH; // 0x38
	::System::Int32 MEDLBIDLGNH; // 0x3C
	::System::Single CKMIIOLMLFI; // 0x40
	::System::Byte _padding0[0x4];
	::System::UInt64 MKBOALJNGDB; // 0x48
	::System::Single AINKEPDAFME; // 0x50
	::System::Single MLBNPNBIJAC; // 0x54

	::System::Void _ctor(::ELOKOONBECL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELOKOONBECL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFFJHDMELPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 POCFADCJHAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_POCFADCJHAP_OFFSET))(this);
	}

	::System::Single LEFFNNPFGLK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_LEFFNNPFGLK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single EMLGJPPFDJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_EMLGJPPFDJC_OFFSET))(this);
	}

	::System::UInt64 GCBPCEEKCKB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LHMFGLMPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_LHMFGLMPGHF_OFFSET))(this);
	}

	::System::Single BNILBFCICOK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_BNILBFCICOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFFJHDMELPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single LIKNIKOPINM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_LIKNIKOPINM_OFFSET))(this);
	}

	::System::Single CPCLENKNCLC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_CPCLENKNCLC_OFFSET))(this);
	}

	::System::Single CNNBKGBKGFP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFJHDMELPB_CNNBKGBKGFP_OFFSET))(this);
	}
};
