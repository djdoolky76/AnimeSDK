#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FLOFDOEDBNH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NGNNJDICFFL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1808A340)
#define NGNNJDICFFL_FNGDFMIIJED_OFFSET UNITYSDK_OFFSET(0x18089E50)
#define NGNNJDICFFL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1808A320)
#define NGNNJDICFFL_HNOJPPNHPLM_OFFSET UNITYSDK_OFFSET(0x1808A570)
#define NGNNJDICFFL_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x18089F90)
#define NGNNJDICFFL_KEDJGEKONAB_OFFSET UNITYSDK_OFFSET(0x1808A430)
#define NGNNJDICFFL_KJMHOAHBADN_OFFSET UNITYSDK_OFFSET(0x1808A210)
#define NGNNJDICFFL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1808A330)
#define NGNNJDICFFL_OGAPGLPEHKH_OFFSET UNITYSDK_OFFSET(0x1808A0D0)
#define NGNNJDICFFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18089E40)

inline static constexpr unsigned int NGNNJDICFFL_TypeDefinitionIndex = 9567;

class NGNNJDICFFL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FLOFDOEDBNH PCKGGOHFLAO; // 0x18
	::System::String* ICLDCJKNFBA; // 0x28
	::System::String* JJBDAHKLLHM; // 0x30
	::System::Int32 NFMDMGPKFBP; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 NLLFJJGNHBB; // 0x40
	::System::Int32 KDONCMPMEJO; // 0x44
	::System::Int32 DDJBNJJGEFH; // 0x48

	::System::Void _ctor(::FLOFDOEDBNH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FLOFDOEDBNH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NGNNJDICFFL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FNGDFMIIJED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_FNGDFMIIJED_OFFSET))(this);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Int32 OGAPGLPEHKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_OGAPGLPEHKH_OFFSET))(this);
	}

	::System::String* KJMHOAHBADN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_KJMHOAHBADN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NGNNJDICFFL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KEDJGEKONAB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_KEDJGEKONAB_OFFSET))(this);
	}

	::System::String* HNOJPPNHPLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NGNNJDICFFL_HNOJPPNHPLM_OFFSET))(this);
	}
};
