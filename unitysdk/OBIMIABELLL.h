#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMAJDODFOBK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OBIMIABELLL_AANIFDLBLCH_OFFSET UNITYSDK_OFFSET(0x1F1533A0)
#define OBIMIABELLL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F1532B0)
#define OBIMIABELLL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F1532A0)
#define OBIMIABELLL_HJJIJOHMIMP_OFFSET UNITYSDK_OFFSET(0x1F1534F0)
#define OBIMIABELLL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F1534E0)
#define OBIMIABELLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F153290)

inline static constexpr unsigned int OBIMIABELLL_TypeDefinitionIndex = 11840;

class OBIMIABELLL : public ::System::Object
{
public:
	::FMAJDODFOBK PCKGGOHFLAO; // 0x10
	::System::String* OAGBLOLDBIH; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKIKDEGAMAM; // 0x34

	::System::Void _ctor(::FMAJDODFOBK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMAJDODFOBK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OBIMIABELLL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OBIMIABELLL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIMIABELLL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AANIFDLBLCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIMIABELLL_AANIFDLBLCH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIMIABELLL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* HJJIJOHMIMP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIMIABELLL_HJJIJOHMIMP_OFFSET))(this);
	}
};
