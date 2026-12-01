#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMHJFEIFCKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PKJEBFADKJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D91F580)
#define PKJEBFADKJC_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1D91F670)
#define PKJEBFADKJC_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1D91F440)
#define PKJEBFADKJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D91F420)
#define PKJEBFADKJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D91F430)
#define PKJEBFADKJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91F410)

inline static constexpr unsigned int PKJEBFADKJC_TypeDefinitionIndex = 11582;

class PKJEBFADKJC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LMHJFEIFCKP PCKGGOHFLAO; // 0x18
	::System::Int32 DGOHEMAHCHJ; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 BMILGDAFPLN; // 0x30

	::System::Void _ctor(::LMHJFEIFCKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LMHJFEIFCKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKJEBFADKJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKJEBFADKJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJEBFADKJC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJEBFADKJC_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJEBFADKJC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKJEBFADKJC_FJJPEKNKNNC_OFFSET))(this);
	}
};
