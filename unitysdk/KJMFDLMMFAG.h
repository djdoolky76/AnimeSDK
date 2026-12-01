#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBNKCFOLDCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KJMFDLMMFAG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17450510)
#define KJMFDLMMFAG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17450610)
#define KJMFDLMMFAG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17450600)
#define KJMFDLMMFAG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17450500)
#define KJMFDLMMFAG_MGJHHMHMFPE_OFFSET UNITYSDK_OFFSET(0x17450750)
#define KJMFDLMMFAG_POCMCFPFGBI_OFFSET UNITYSDK_OFFSET(0x17450860)
#define KJMFDLMMFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x174504F0)

inline static constexpr unsigned int KJMFDLMMFAG_TypeDefinitionIndex = 11666;

class KJMFDLMMFAG : public ::System::Object
{
public:
	::System::String* NGBPKICODMJ; // 0x10
	::System::String* NOFDEGCHFFE; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::OBNKCFOLDCM PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::OBNKCFOLDCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBNKCFOLDCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KJMFDLMMFAG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* MGJHHMHMFPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_MGJHHMHMFPE_OFFSET))(this);
	}

	::System::String* POCMCFPFGBI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMFDLMMFAG_POCMCFPFGBI_OFFSET))(this);
	}
};
