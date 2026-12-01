#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMABKLPBHJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ONOALDJKEEK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F72F350)
#define ONOALDJKEEK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F72F1D0)
#define ONOALDJKEEK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F72F1E0)
#define ONOALDJKEEK_MLLIFNDOMGF_OFFSET UNITYSDK_OFFSET(0x1F72F1F0)
#define ONOALDJKEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F72F1C0)

inline static constexpr unsigned int ONOALDJKEEK_TypeDefinitionIndex = 12587;

class ONOALDJKEEK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JMABKLPBHJJ PCKGGOHFLAO; // 0x18
	::System::Byte NALJFKDIGOE; // 0x28
	::System::Boolean HCEGACNNCGK; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2B

	::System::Void _ctor(::JMABKLPBHJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMABKLPBHJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ONOALDJKEEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONOALDJKEEK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONOALDJKEEK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Boolean MLLIFNDOMGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONOALDJKEEK_MLLIFNDOMGF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONOALDJKEEK_DJOBENINBLG_OFFSET))(this);
	}
};
