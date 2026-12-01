#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EMPKDNFCNOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KNMAFHMICGP_DBMPGGOPHHB_OFFSET UNITYSDK_OFFSET(0x16967170)
#define KNMAFHMICGP_DIBNGPJDKPB_OFFSET UNITYSDK_OFFSET(0x16967640)
#define KNMAFHMICGP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169672B0)
#define KNMAFHMICGP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16967630)
#define KNMAFHMICGP_ICCOHJGJGPM_OFFSET UNITYSDK_OFFSET(0x169673A0)
#define KNMAFHMICGP_KLJEANPDFCO_OFFSET UNITYSDK_OFFSET(0x16967030)
#define KNMAFHMICGP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16967620)
#define KNMAFHMICGP_PELHJLBEDMM_OFFSET UNITYSDK_OFFSET(0x169674E0)
#define KNMAFHMICGP__CTOR_OFFSET UNITYSDK_OFFSET(0x16967020)

inline static constexpr unsigned int KNMAFHMICGP_TypeDefinitionIndex = 14408;

class KNMAFHMICGP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EMPKDNFCNOF PCKGGOHFLAO; // 0x18
	::System::Int32 DKFLNNMCPID; // 0x28
	::System::Int32 OLJEFEPLGCH; // 0x2C
	::System::Int32 OPONFMODBCK; // 0x30
	::System::Int32 PIFFNGLMLCA; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NKHNHLACLOM; // 0x3C

	::System::Void _ctor(::EMPKDNFCNOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EMPKDNFCNOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KNMAFHMICGP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KLJEANPDFCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_KLJEANPDFCO_OFFSET))(this);
	}

	::System::Int32 DBMPGGOPHHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_DBMPGGOPHHB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ICCOHJGJGPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_ICCOHJGJGPM_OFFSET))(this);
	}

	::System::Int32 PELHJLBEDMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_PELHJLBEDMM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KNMAFHMICGP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DIBNGPJDKPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNMAFHMICGP_DIBNGPJDKPB_OFFSET))(this);
	}
};
