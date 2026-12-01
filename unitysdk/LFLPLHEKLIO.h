#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAOAAKLLLGL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LFLPLHEKLIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1696AA00)
#define LFLPLHEKLIO_DPGAEDAHBOA_OFFSET UNITYSDK_OFFSET(0x1696A8C0)
#define LFLPLHEKLIO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1696A770)
#define LFLPLHEKLIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1696A760)
#define LFLPLHEKLIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1696A8B0)
#define LFLPLHEKLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1696A750)

inline static constexpr unsigned int LFLPLHEKLIO_TypeDefinitionIndex = 13258;

class LFLPLHEKLIO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FAOAAKLLLGL PCKGGOHFLAO; // 0x18
	::System::Int32 NFIFLGGCEGM; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x30

	::System::Void _ctor(::FAOAAKLLLGL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FAOAAKLLLGL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LFLPLHEKLIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFLPLHEKLIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLPLHEKLIO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLPLHEKLIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DPGAEDAHBOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLPLHEKLIO_DPGAEDAHBOA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFLPLHEKLIO_DJOBENINBLG_OFFSET))(this);
	}
};
