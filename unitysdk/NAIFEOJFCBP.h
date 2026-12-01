#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/COPHEKIIAJN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NAIFEOJFCBP_CNMINADDEGG_OFFSET UNITYSDK_OFFSET(0x1E7AE580)
#define NAIFEOJFCBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7AE330)
#define NAIFEOJFCBP_FGDNMDKOFHD_OFFSET UNITYSDK_OFFSET(0x1E7AE1D0)
#define NAIFEOJFCBP_FHKHBPFEGNB_OFFSET UNITYSDK_OFFSET(0x1E7AE700)
#define NAIFEOJFCBP_GCDFMKFOPAM_OFFSET UNITYSDK_OFFSET(0x1E7AE860)
#define NAIFEOJFCBP_HDFFOBCDFAI_OFFSET UNITYSDK_OFFSET(0x1E7AE420)
#define NAIFEOJFCBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7AE6F0)
#define NAIFEOJFCBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7AE6E0)
#define NAIFEOJFCBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AE1C0)

inline static constexpr unsigned int NAIFEOJFCBP_TypeDefinitionIndex = 12881;

class NAIFEOJFCBP : public ::System::Object
{
public:
	::System::String* KEJFMMNMGFP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::COPHEKIIAJN PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Single BJDFNGICAMC; // 0x34
	::System::Single HKOPPDNNFKD; // 0x38
	::System::Single FKOGNNHDMME; // 0x3C
	::System::Single FJCIFPHFPMN; // 0x40

	::System::Void _ctor(::COPHEKIIAJN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::COPHEKIIAJN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NAIFEOJFCBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single FGDNMDKOFHD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_FGDNMDKOFHD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single HDFFOBCDFAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_HDFFOBCDFAI_OFFSET))(this);
	}

	::System::Single CNMINADDEGG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_CNMINADDEGG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single FHKHBPFEGNB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_FHKHBPFEGNB_OFFSET))(this);
	}

	::System::String* GCDFMKFOPAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAIFEOJFCBP_GCDFMKFOPAM_OFFSET))(this);
	}
};
