#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFMFKJCAGED.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JAFFFODPOBC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C3E540)
#define JAFFFODPOBC_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x16C3E410)
#define JAFFFODPOBC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C3E530)
#define JAFFFODPOBC_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x16C3E2D0)
#define JAFFFODPOBC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C3E520)
#define JAFFFODPOBC_OJILFNNPONM_OFFSET UNITYSDK_OFFSET(0x16C3E190)
#define JAFFFODPOBC__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3E180)

inline static constexpr unsigned int JAFFFODPOBC_TypeDefinitionIndex = 10839;

class JAFFFODPOBC : public ::System::Object
{
public:
	::System::String* HFPKCMCNIMN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::AFMFKJCAGED PCKGGOHFLAO; // 0x20
	::System::Int32 EPLOODLDANB; // 0x30
	::System::Int32 FDDNMKFIMEK; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::AFMFKJCAGED PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AFMFKJCAGED, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JAFFFODPOBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OJILFNNPONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFFFODPOBC_OJILFNNPONM_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFFFODPOBC_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFFFODPOBC_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFFFODPOBC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JAFFFODPOBC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAFFFODPOBC_DJOBENINBLG_OFFSET))(this);
	}
};
