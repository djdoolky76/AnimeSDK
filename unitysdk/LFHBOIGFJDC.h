#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KMNNIOHEFBL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LFHBOIGFJDC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8EE930)
#define LFHBOIGFJDC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D8EEB60)
#define LFHBOIGFJDC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8EE910)
#define LFHBOIGFJDC_IHFKFFJCDNA_OFFSET UNITYSDK_OFFSET(0x1D8EEA20)
#define LFHBOIGFJDC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8EE920)
#define LFHBOIGFJDC_OOCNNLBBHOF_OFFSET UNITYSDK_OFFSET(0x1D8EE7B0)
#define LFHBOIGFJDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EE7A0)

inline static constexpr unsigned int LFHBOIGFJDC_TypeDefinitionIndex = 12072;

class LFHBOIGFJDC : public ::System::Object
{
public:
	::KMNNIOHEFBL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 IDHNDBFPPGO; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Boolean JEFCLIPCJEN; // 0x31
	::System::Byte NALJFKDIGOE; // 0x32
	::System::Byte IBBLKMJBGBE; // 0x33
	::System::Byte FAENICJPIJI; // 0x34

	::System::Void _ctor(::KMNNIOHEFBL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KMNNIOHEFBL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFHBOIGFJDC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean OOCNNLBBHOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_OOCNNLBBHOF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IHFKFFJCDNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_IHFKFFJCDNA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHBOIGFJDC_GCBPCEEKCKB_OFFSET))(this);
	}
};
