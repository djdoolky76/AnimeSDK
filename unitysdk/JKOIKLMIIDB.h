#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFCEMABGCGG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JKOIKLMIIDB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17444D80)
#define JKOIKLMIIDB_GHNENOCKFGG_OFFSET UNITYSDK_OFFSET(0x17444B00)
#define JKOIKLMIIDB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17444AF0)
#define JKOIKLMIIDB_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x17444C40)
#define JKOIKLMIIDB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17444AE0)
#define JKOIKLMIIDB__CTOR_OFFSET UNITYSDK_OFFSET(0x17444AD0)

inline static constexpr unsigned int JKOIKLMIIDB_TypeDefinitionIndex = 10147;

class JKOIKLMIIDB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FFCEMABGCGG PCKGGOHFLAO; // 0x18
	::System::Int32 INGIBCJPFND; // 0x28
	::System::Int32 LAGCOPCCKAM; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::FFCEMABGCGG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FFCEMABGCGG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JKOIKLMIIDB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOIKLMIIDB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKOIKLMIIDB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GHNENOCKFGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOIKLMIIDB_GHNENOCKFGG_OFFSET))(this);
	}

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOIKLMIIDB_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKOIKLMIIDB_DJOBENINBLG_OFFSET))(this);
	}
};
