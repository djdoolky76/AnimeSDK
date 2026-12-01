#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAJFPANMOBD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LJCKCGKLIGI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158D4F70)
#define LJCKCGKLIGI_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x158D51A0)
#define LJCKCGKLIGI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158D5060)
#define LJCKCGKLIGI_GCEFJAHBMLI_OFFSET UNITYSDK_OFFSET(0x158D5400)
#define LJCKCGKLIGI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158D53F0)
#define LJCKCGKLIGI_HGAEKIIFMCL_OFFSET UNITYSDK_OFFSET(0x158D4D50)
#define LJCKCGKLIGI_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x158D52E0)
#define LJCKCGKLIGI_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x158D5820)
#define LJCKCGKLIGI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158D5540)
#define LJCKCGKLIGI_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x158D4E60)
#define LJCKCGKLIGI_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x158D5550)
#define LJCKCGKLIGI__CTOR_OFFSET UNITYSDK_OFFSET(0x158D4D40)

inline static constexpr unsigned int LJCKCGKLIGI_TypeDefinitionIndex = 9568;

class LJCKCGKLIGI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IAJFPANMOBD PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KHEKFMFIJGO; // 0x28
	::System::String* LFDIAEMFLPA; // 0x30
	::System::String* FOBAPPGEAKD; // 0x38
	::System::String* JNLPCCJKNGL; // 0x40
	::System::String* BNBNNDOEHFA; // 0x48
	::System::Int32 HEKGILDAGHE; // 0x50
	::System::Byte FAENICJPIJI; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x55
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x56
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x58
	::System::Int32 DGOHEMAHCHJ; // 0x5C

	::System::Void _ctor(::IAJFPANMOBD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IAJFPANMOBD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJCKCGKLIGI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HGAEKIIFMCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_HGAEKIIFMCL_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_MMOEKAAGILF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_HIFBPEEFHII_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCEFJAHBMLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_GCEFJAHBMLI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PHLGLDBDAEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJCKCGKLIGI_LAHHCAMPHFK_OFFSET))(this);
	}
};
