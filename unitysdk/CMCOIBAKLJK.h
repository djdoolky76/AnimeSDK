#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJCPHOJALFG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CMCOIBAKLJK_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x17AE65E0)
#define CMCOIBAKLJK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AE63B0)
#define CMCOIBAKLJK_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x17AE64A0)
#define CMCOIBAKLJK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17AE6260)
#define CMCOIBAKLJK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AE63A0)
#define CMCOIBAKLJK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AE6720)
#define CMCOIBAKLJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17AE6250)

inline static constexpr unsigned int CMCOIBAKLJK_TypeDefinitionIndex = 9382;

class CMCOIBAKLJK : public ::System::Object
{
public:
	::FJCPHOJALFG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 LMKMJBAGCCH; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 PHABKHPEGEI; // 0x34

	::System::Void _ctor(::FJCPHOJALFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FJCPHOJALFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CMCOIBAKLJK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Int32 CFCBLFILIOG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMCOIBAKLJK_LHFANFEPJHL_OFFSET))(this);
	}
};
