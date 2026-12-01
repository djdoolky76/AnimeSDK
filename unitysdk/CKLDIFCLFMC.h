#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBECIHLEKDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CKLDIFCLFMC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CF2170)
#define CKLDIFCLFMC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CF2260)
#define CKLDIFCLFMC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CF24E0)
#define CKLDIFCLFMC_HLBKPPNNKDG_OFFSET UNITYSDK_OFFSET(0x16CF2020)
#define CKLDIFCLFMC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CF2160)
#define CKLDIFCLFMC_NAHLOFBDDMG_OFFSET UNITYSDK_OFFSET(0x16CF23A0)
#define CKLDIFCLFMC__CTOR_OFFSET UNITYSDK_OFFSET(0x16CF2010)

inline static constexpr unsigned int CKLDIFCLFMC_TypeDefinitionIndex = 14624;

class CKLDIFCLFMC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BBECIHLEKDA PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 HAONJIDJBGF; // 0x30
	::System::Int32 IGOCDOCINAJ; // 0x34

	::System::Void _ctor(::BBECIHLEKDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BBECIHLEKDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CKLDIFCLFMC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HLBKPPNNKDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_HLBKPPNNKDG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 NAHLOFBDDMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_NAHLOFBDDMG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CKLDIFCLFMC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
