#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMANEBEIHFF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ACDMKHBIGON_CMNDIBDHONK_OFFSET UNITYSDK_OFFSET(0x16B05EF0)
#define ACDMKHBIGON_DAONFIPNKOO_OFFSET UNITYSDK_OFFSET(0x16B06270)
#define ACDMKHBIGON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B06170)
#define ACDMKHBIGON_GINPOCDKBHI_OFFSET UNITYSDK_OFFSET(0x16B063B0)
#define ACDMKHBIGON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B064F0)
#define ACDMKHBIGON_JLBCEOLBCFO_OFFSET UNITYSDK_OFFSET(0x16B06030)
#define ACDMKHBIGON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B06260)
#define ACDMKHBIGON_MMNMADJBELC_OFFSET UNITYSDK_OFFSET(0x16B05DB0)
#define ACDMKHBIGON_OOGCNPMKLGA_OFFSET UNITYSDK_OFFSET(0x16B06500)
#define ACDMKHBIGON__CTOR_OFFSET UNITYSDK_OFFSET(0x16B05DA0)

inline static constexpr unsigned int ACDMKHBIGON_TypeDefinitionIndex = 9928;

class ACDMKHBIGON : public ::System::Object
{
public:
	::PMANEBEIHFF PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MCEAODAJOHG; // 0x28
	::System::Int32 AJPHHHPHLCK; // 0x2C
	::System::Int32 KFOEEIMKMEC; // 0x30
	::System::Int32 IFOBFBLDAKC; // 0x34
	::System::Int32 PJFAEHMDANH; // 0x38
	::System::Int32 FKHHJHKNINN; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::PMANEBEIHFF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMANEBEIHFF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ACDMKHBIGON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 MMNMADJBELC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_MMNMADJBELC_OFFSET))(this);
	}

	::System::Int32 CMNDIBDHONK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_CMNDIBDHONK_OFFSET))(this);
	}

	::System::Int32 JLBCEOLBCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_JLBCEOLBCFO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DAONFIPNKOO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_DAONFIPNKOO_OFFSET))(this);
	}

	::System::Int32 GINPOCDKBHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_GINPOCDKBHI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACDMKHBIGON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OOGCNPMKLGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACDMKHBIGON_OOGCNPMKLGA_OFFSET))(this);
	}
};
