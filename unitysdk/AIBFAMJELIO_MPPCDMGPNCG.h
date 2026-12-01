#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLJDAMILJMI.h"
#include "unitysdk/DDOHGABNOLG.h"
#include "unitysdk/NNHCAIPFBDJ.h"
#include "unitysdk/System/ValueType.h"

#define AIBFAMJELIO_MPPCDMGPNCG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x47CDA0)
#define AIBFAMJELIO_MPPCDMGPNCG__CTOR_2_OFFSET UNITYSDK_OFFSET(0x77C680)
#define AIBFAMJELIO_MPPCDMGPNCG__CTOR_OFFSET UNITYSDK_OFFSET(0x77C650)

inline static constexpr unsigned int AIBFAMJELIO_MPPCDMGPNCG_TypeDefinitionIndex = 39737;

struct alignas(4) AIBFAMJELIO_MPPCDMGPNCG
{
	::BLJDAMILJMI JDJKCEHKBIN; // 0x10
	::DDOHGABNOLG OJGDBMIEPEG; // 0x10
	::NNHCAIPFBDJ IIDLANCNIMN; // 0x10

	::System::Void _ctor(::BLJDAMILJMI FAPFMOHKPMI)
	{
		return ((::System::Void(*)(::PVOID, ::BLJDAMILJMI))((::PBYTE)hIl2Cpp + AIBFAMJELIO_MPPCDMGPNCG__CTOR_OFFSET))(this, FAPFMOHKPMI);
	}

	::System::Void _ctor_1(::DDOHGABNOLG HJAKPDPEJNO)
	{
		return ((::System::Void(*)(::PVOID, ::DDOHGABNOLG))((::PBYTE)hIl2Cpp + AIBFAMJELIO_MPPCDMGPNCG__CTOR_1_OFFSET))(this, HJAKPDPEJNO);
	}

	::System::Void _ctor_2(::NNHCAIPFBDJ BHABKLMNDOP)
	{
		return ((::System::Void(*)(::PVOID, ::NNHCAIPFBDJ))((::PBYTE)hIl2Cpp + AIBFAMJELIO_MPPCDMGPNCG__CTOR_2_OFFSET))(this, BHABKLMNDOP);
	}
};
