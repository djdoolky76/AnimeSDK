#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDAIKLGDKJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JJOGMGNEFDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x169576A0)
#define JJOGMGNEFDH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16957560)
#define JJOGMGNEFDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x169578E0)
#define JJOGMGNEFDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16957790)
#define JJOGMGNEFDH_NINHMMDBMIG_OFFSET UNITYSDK_OFFSET(0x169577A0)
#define JJOGMGNEFDH_OKDIJGDDEJD_OFFSET UNITYSDK_OFFSET(0x169578F0)
#define JJOGMGNEFDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16957550)

inline static constexpr unsigned int JJOGMGNEFDH_TypeDefinitionIndex = 15280;

class JJOGMGNEFDH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FDAIKLGDKJN PCKGGOHFLAO; // 0x18
	::System::Boolean OGGBMJDEHMJ; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte FAENICJPIJI; // 0x2B
	::System::Int32 NPFHHFAOKCP; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 BJJGKEPBBMA; // 0x34
	::System::Int32 DLBLKCEAKGO; // 0x38

	::System::Void _ctor(::FDAIKLGDKJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDAIKLGDKJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JJOGMGNEFDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NINHMMDBMIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_NINHMMDBMIG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OKDIJGDDEJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJOGMGNEFDH_OKDIJGDDEJD_OFFSET))(this);
	}
};
