#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIGFGLPPFCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FAEABHOHNDO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15369410)
#define FAEABHOHNDO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15369520)
#define FAEABHOHNDO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15369510)
#define FAEABHOHNDO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15369500)
#define FAEABHOHNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15369400)

inline static constexpr unsigned int FAEABHOHNDO_TypeDefinitionIndex = 16501;

class FAEABHOHNDO : public ::System::Object
{
public:
	::BIGFGLPPFCM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::BIGFGLPPFCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BIGFGLPPFCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FAEABHOHNDO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEABHOHNDO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEABHOHNDO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAEABHOHNDO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAEABHOHNDO_GCBPCEEKCKB_OFFSET))(this);
	}
};
