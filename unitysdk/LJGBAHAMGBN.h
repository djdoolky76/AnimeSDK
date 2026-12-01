#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCIOIEALHKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LJGBAHAMGBN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB55150)
#define LJGBAHAMGBN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB55360)
#define LJGBAHAMGBN_HIDLOHHMFMC_OFFSET UNITYSDK_OFFSET(0x1AB555C0)
#define LJGBAHAMGBN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB55240)
#define LJGBAHAMGBN_NCEKGFILAGF_OFFSET UNITYSDK_OFFSET(0x1AB55480)
#define LJGBAHAMGBN_OGBHKADPBGL_OFFSET UNITYSDK_OFFSET(0x1AB55370)
#define LJGBAHAMGBN_OMJFALKADCD_OFFSET UNITYSDK_OFFSET(0x1AB55250)
#define LJGBAHAMGBN_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x1AB55700)
#define LJGBAHAMGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB55140)

inline static constexpr unsigned int LJGBAHAMGBN_TypeDefinitionIndex = 17549;

class LJGBAHAMGBN : public ::System::Object
{
public:
	::GCIOIEALHKK PCKGGOHFLAO; // 0x10
	::System::String* PGEIDOAMDGA; // 0x20
	::System::String* DKLGBBKOMKN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 KGAPJKGLFDC; // 0x38
	::System::Int32 AELFBAIBHFP; // 0x3C
	::System::Int32 PMBIPJMNOAI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Byte FAENICJPIJI; // 0x46

	::System::Void _ctor(::GCIOIEALHKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GCIOIEALHKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJGBAHAMGBN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OMJFALKADCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_OMJFALKADCD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* OGBHKADPBGL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_OGBHKADPBGL_OFFSET))(this);
	}

	::System::Int32 NCEKGFILAGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_NCEKGFILAGF_OFFSET))(this);
	}

	::System::Int32 HIDLOHHMFMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_HIDLOHHMFMC_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGBAHAMGBN_OOKEEBOKIJF_OFFSET))(this);
	}
};
