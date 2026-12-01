#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IEPDALGDNIB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CBMBACHPBKG_BJPHCGCDLNC_OFFSET UNITYSDK_OFFSET(0x179714E0)
#define CBMBACHPBKG_CGCBONKMKDG_OFFSET UNITYSDK_OFFSET(0x17971600)
#define CBMBACHPBKG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x179713F0)
#define CBMBACHPBKG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x179715F0)
#define CBMBACHPBKG_HFILFDPJMIA_OFFSET UNITYSDK_OFFSET(0x179712E0)
#define CBMBACHPBKG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x179712D0)
#define CBMBACHPBKG__CTOR_OFFSET UNITYSDK_OFFSET(0x179712C0)

inline static constexpr unsigned int CBMBACHPBKG_TypeDefinitionIndex = 17298;

class CBMBACHPBKG : public ::System::Object
{
public:
	::IEPDALGDNIB PCKGGOHFLAO; // 0x10
	::System::String* NIJCCMLOJGD; // 0x20
	::System::String* DAKPLKLCECG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* ANENKFGMLKM; // 0x38
	::System::String* JDPOPGJNMME; // 0x40
	::System::String* DKAGPHHEKML; // 0x48
	::System::Int32 MNHLEEBILMD; // 0x50
	::System::Int32 DEJJHNHGCMG; // 0x54
	::System::Byte IBBLKMJBGBE; // 0x58
	::System::Byte NALJFKDIGOE; // 0x59
	::System::Byte FAENICJPIJI; // 0x5A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x5B
	::System::Int32 LENCIFAPNJM; // 0x5C
	::System::Int32 GPDPFCKIBLB; // 0x60

	::System::Void _ctor(::IEPDALGDNIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IEPDALGDNIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBMBACHPBKG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMBACHPBKG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HFILFDPJMIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMBACHPBKG_HFILFDPJMIA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMBACHPBKG_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BJPHCGCDLNC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMBACHPBKG_BJPHCGCDLNC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CBMBACHPBKG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGCBONKMKDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBMBACHPBKG_CGCBONKMKDG_OFFSET))(this);
	}
};
