#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPECAADEONF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OBAEEINIMJD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D548A10)
#define OBAEEINIMJD_FKHHBGKMJFO_OFFSET UNITYSDK_OFFSET(0x1D5488C0)
#define OBAEEINIMJD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D548B00)
#define OBAEEINIMJD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D548A00)
#define OBAEEINIMJD_HPKKHBDBJDA_OFFSET UNITYSDK_OFFSET(0x1D548780)
#define OBAEEINIMJD_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x1D548640)
#define OBAEEINIMJD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D548630)
#define OBAEEINIMJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D548620)

inline static constexpr unsigned int OBAEEINIMJD_TypeDefinitionIndex = 13390;

class OBAEEINIMJD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HPECAADEONF PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 HNLDKHDNBCM; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 CBCFBEKKKCH; // 0x34
	::System::Int32 NABAHOPBNPM; // 0x38

	::System::Void _ctor(::HPECAADEONF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPECAADEONF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OBAEEINIMJD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Int32 HPKKHBDBJDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_HPKKHBDBJDA_OFFSET))(this);
	}

	::System::Int32 FKHHBGKMJFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_FKHHBGKMJFO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBAEEINIMJD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBAEEINIMJD_GCBPCEEKCKB_OFFSET))(this);
	}
};
