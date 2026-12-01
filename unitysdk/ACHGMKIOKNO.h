#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLNNKGCCHJF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ACHGMKIOKNO_BPBBDLJKKGG_OFFSET UNITYSDK_OFFSET(0x1457E910)
#define ACHGMKIOKNO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1457EA20)
#define ACHGMKIOKNO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1457EB10)
#define ACHGMKIOKNO_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x1457EB20)
#define ACHGMKIOKNO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1457E900)
#define ACHGMKIOKNO_OCMNGOKEICM_OFFSET UNITYSDK_OFFSET(0x1457EC60)
#define ACHGMKIOKNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1457E8F0)

inline static constexpr unsigned int ACHGMKIOKNO_TypeDefinitionIndex = 18078;

class ACHGMKIOKNO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CLNNKGCCHJF PCKGGOHFLAO; // 0x18
	::System::String* BKNGPPLCNIJ; // 0x28
	::System::Int32 BBDGCDOEIDM; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OFEJJIBFABD; // 0x38

	::System::Void _ctor(::CLNNKGCCHJF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CLNNKGCCHJF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ACHGMKIOKNO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BPBBDLJKKGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_BPBBDLJKKGG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_KINECFOLAID_OFFSET))(this);
	}

	::System::Int32 OCMNGOKEICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHGMKIOKNO_OCMNGOKEICM_OFFSET))(this);
	}
};
