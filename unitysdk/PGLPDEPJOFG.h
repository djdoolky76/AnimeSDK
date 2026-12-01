#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFCDCLHCBEG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PGLPDEPJOFG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB97BF0)
#define PGLPDEPJOFG_DKKLPKNCLJM_OFFSET UNITYSDK_OFFSET(0x1AB97DF0)
#define PGLPDEPJOFG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB97F00)
#define PGLPDEPJOFG_IDIFGEBKMPH_OFFSET UNITYSDK_OFFSET(0x1AB97CE0)
#define PGLPDEPJOFG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB97F10)
#define PGLPDEPJOFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB97BE0)

inline static constexpr unsigned int PGLPDEPJOFG_TypeDefinitionIndex = 17655;

class PGLPDEPJOFG : public ::System::Object
{
public:
	::JFCDCLHCBEG PCKGGOHFLAO; // 0x10
	::System::String* HLLFBNOMKLN; // 0x20
	::System::String* IMGGPLIHAOH; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::JFCDCLHCBEG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFCDCLHCBEG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PGLPDEPJOFG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLPDEPJOFG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IDIFGEBKMPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLPDEPJOFG_IDIFGEBKMPH_OFFSET))(this);
	}

	::System::String* DKKLPKNCLJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLPDEPJOFG_DKKLPKNCLJM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGLPDEPJOFG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLPDEPJOFG_LHFANFEPJHL_OFFSET))(this);
	}
};
