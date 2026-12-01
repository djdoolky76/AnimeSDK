#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMEKECLLBCL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define AIGBCINFEOB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1499DA30)
#define AIGBCINFEOB_EGFLGAFDHPE_OFFSET UNITYSDK_OFFSET(0x1499D920)
#define AIGBCINFEOB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1499D910)
#define AIGBCINFEOB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1499D900)
#define AIGBCINFEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1499D8F0)

inline static constexpr unsigned int AIGBCINFEOB_TypeDefinitionIndex = 10616;

class AIGBCINFEOB : public ::System::Object
{
public:
	::System::String* PAFJLLDLPDF; // 0x10
	::GMEKECLLBCL PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::GMEKECLLBCL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GMEKECLLBCL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AIGBCINFEOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBCINFEOB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AIGBCINFEOB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EGFLGAFDHPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBCINFEOB_EGFLGAFDHPE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGBCINFEOB_DJOBENINBLG_OFFSET))(this);
	}
};
