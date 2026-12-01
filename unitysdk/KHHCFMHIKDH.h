#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOMKIFBBCGA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KHHCFMHIKDH_CGDDOOICMKK_OFFSET UNITYSDK_OFFSET(0x169626C0)
#define KHHCFMHIKDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16962800)
#define KHHCFMHIKDH_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x169622E0)
#define KHHCFMHIKDH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16962430)
#define KHHCFMHIKDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x169626B0)
#define KHHCFMHIKDH_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x16962570)
#define KHHCFMHIKDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16962420)
#define KHHCFMHIKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x169622D0)

inline static constexpr unsigned int KHHCFMHIKDH_TypeDefinitionIndex = 14004;

class KHHCFMHIKDH : public ::System::Object
{
public:
	::System::String* HBOJEOHLBHB; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::BOMKIFBBCGA PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 LMKMJBAGCCH; // 0x38
	::System::Int32 NBEMLJANEPO; // 0x3C
	::System::Int32 AEEBJGJFOCF; // 0x40

	::System::Void _ctor(::BOMKIFBBCGA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BOMKIFBBCGA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KHHCFMHIKDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_HKMLBGFLMLM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGDDOOICMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_CGDDOOICMKK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCFMHIKDH_DJOBENINBLG_OFFSET))(this);
	}
};
