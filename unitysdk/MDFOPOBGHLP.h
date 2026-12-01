#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIOKJDKLMDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MDFOPOBGHLP_ADGKNPOOPLC_OFFSET UNITYSDK_OFFSET(0x1D8F9E90)
#define MDFOPOBGHLP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D8FA370)
#define MDFOPOBGHLP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D8FA220)
#define MDFOPOBGHLP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D8FA360)
#define MDFOPOBGHLP_HGELAJDDNGC_OFFSET UNITYSDK_OFFSET(0x1D8FA0E0)
#define MDFOPOBGHLP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D8FA460)
#define MDFOPOBGHLP_OBNMKFEIKHN_OFFSET UNITYSDK_OFFSET(0x1D8F9FA0)
#define MDFOPOBGHLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F9E80)

inline static constexpr unsigned int MDFOPOBGHLP_TypeDefinitionIndex = 12175;

class MDFOPOBGHLP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* NFINGIFEDKO; // 0x18
	::CIOKJDKLMDA PCKGGOHFLAO; // 0x20
	::System::Int32 KPGBDGKGJKP; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 LABPNANMKMI; // 0x3C

	::System::Void _ctor(::CIOKJDKLMDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIOKJDKLMDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDFOPOBGHLP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ADGKNPOOPLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_ADGKNPOOPLC_OFFSET))(this);
	}

	::System::Int32 OBNMKFEIKHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_OBNMKFEIKHN_OFFSET))(this);
	}

	::System::Int32 HGELAJDDNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_HGELAJDDNGC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDFOPOBGHLP_LHFANFEPJHL_OFFSET))(this);
	}
};
