#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGEOCMFMMMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EDCIABHGLOL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AFCC10)
#define EDCIABHGLOL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17AFCD20)
#define EDCIABHGLOL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AFCD10)
#define EDCIABHGLOL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AFCD00)
#define EDCIABHGLOL_PKHKGDIALAD_OFFSET UNITYSDK_OFFSET(0x17AFCE60)
#define EDCIABHGLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x17AFCC00)

inline static constexpr unsigned int EDCIABHGLOL_TypeDefinitionIndex = 16756;

class EDCIABHGLOL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JGEOCMFMMMC PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 OLBMJJIAAJL; // 0x30

	::System::Void _ctor(::JGEOCMFMMMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JGEOCMFMMMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDCIABHGLOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCIABHGLOL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCIABHGLOL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDCIABHGLOL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCIABHGLOL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PKHKGDIALAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDCIABHGLOL_PKHKGDIALAD_OFFSET))(this);
	}
};
