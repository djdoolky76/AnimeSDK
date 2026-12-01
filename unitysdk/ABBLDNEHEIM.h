#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MGHBADLNKNM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ABBLDNEHEIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185DFD40)
#define ABBLDNEHEIM_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x185DFAC0)
#define ABBLDNEHEIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185DF970)
#define ABBLDNEHEIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185DFE30)
#define ABBLDNEHEIM_NBJILFPINFL_OFFSET UNITYSDK_OFFSET(0x185DFC00)
#define ABBLDNEHEIM_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x185DF980)
#define ABBLDNEHEIM__CTOR_OFFSET UNITYSDK_OFFSET(0x185DF960)

inline static constexpr unsigned int ABBLDNEHEIM_TypeDefinitionIndex = 11838;

class ABBLDNEHEIM : public ::System::Object
{
public:
	::MGHBADLNKNM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 OCILPNBPPGP; // 0x28
	::System::Int32 ILDHDFKEMBO; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ECMJOCBLNGK; // 0x34

	::System::Void _ctor(::MGHBADLNKNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MGHBADLNKNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ABBLDNEHEIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PNHFJMLBKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_PNHFJMLBKGM_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 NBJILFPINFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_NBJILFPINFL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABBLDNEHEIM_LHFANFEPJHL_OFFSET))(this);
	}
};
