#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNEGGKDKLOP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OMHIEHMICON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F72E080)
#define OMHIEHMICON_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1F72DF40)
#define OMHIEHMICON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F72E170)
#define OMHIEHMICON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F72E180)
#define OMHIEHMICON__CTOR_OFFSET UNITYSDK_OFFSET(0x1F72DF30)

inline static constexpr unsigned int OMHIEHMICON_TypeDefinitionIndex = 11063;

class OMHIEHMICON : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CNEGGKDKLOP PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C

	::System::Void _ctor(::CNEGGKDKLOP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNEGGKDKLOP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OMHIEHMICON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIEHMICON_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIEHMICON_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OMHIEHMICON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMHIEHMICON_LHFANFEPJHL_OFFSET))(this);
	}
};
