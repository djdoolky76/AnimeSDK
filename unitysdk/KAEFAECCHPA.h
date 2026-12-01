#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFIIIOCOIMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KAEFAECCHPA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C3A460)
#define KAEFAECCHPA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C3A550)
#define KAEFAECCHPA_LBJBPGGFCHM_OFFSET UNITYSDK_OFFSET(0x17C3A560)
#define KAEFAECCHPA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C3A670)
#define KAEFAECCHPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3A450)

inline static constexpr unsigned int KAEFAECCHPA_TypeDefinitionIndex = 10653;

class KAEFAECCHPA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HFIIIOCOIMP PCKGGOHFLAO; // 0x18
	::System::String* HLPHNJLDHMM; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::HFIIIOCOIMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFIIIOCOIMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KAEFAECCHPA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFAECCHPA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KAEFAECCHPA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* LBJBPGGFCHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFAECCHPA_LBJBPGGFCHM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEFAECCHPA_LHFANFEPJHL_OFFSET))(this);
	}
};
