#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLDMLBBFJHO.h"

class AJGNEFILEKB;
class EGIGINPJPDE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AIKILAOIKKD_AANCOKELKEO_OFFSET UNITYSDK_OFFSET(0x215FBB60)
#define AIKILAOIKKD_ABGFIJNIGKC_OFFSET UNITYSDK_OFFSET(0x215FBBA0)
#define AIKILAOIKKD_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x215FB8B0)
#define AIKILAOIKKD_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x215FB6E0)
#define AIKILAOIKKD_KLNOPNEFMLO_OFFSET UNITYSDK_OFFSET(0x215FB760)
#define AIKILAOIKKD_ONCDBIIGEOK_OFFSET UNITYSDK_OFFSET(0x215FBA30)
#define AIKILAOIKKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x215FB4E0)
#define AIKILAOIKKD__CTOR_OFFSET UNITYSDK_OFFSET(0x215FB830)

inline static constexpr unsigned int AIKILAOIKKD_TypeDefinitionIndex = 100488;

class AIKILAOIKKD : public ::BLDMLBBFJHO
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* PIKHJIAGAFH; // 0x18
	::AJGNEFILEKB* JFOCNGJBBPF; // 0x20
	::System::Boolean PJINFOHKODG; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single ACBDCNBLKKG; // 0x2C
	::System::Int32 CPACFHEHKIL; // 0x30
	::System::Int32 GGIJDDMCMIB; // 0x34
	::System::Single MIEHNNMKKMD; // 0x38
	::System::Single EFPCOEKOGNJ; // 0x3C
	::System::Single LJKPHNNNLMD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKILAOIKKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::EGIGINPJPDE* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::EGIGINPJPDE*))((::PBYTE)hIl2Cpp + AIKILAOIKKD_PJOICDKBJKE_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKILAOIKKD_CJNNEEGCDGC_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AIKILAOIKKD_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AANCOKELKEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKILAOIKKD_AANCOKELKEO_OFFSET))(this);
	}

	::System::Void ONCDBIIGEOK(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AIKILAOIKKD_ONCDBIIGEOK_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void ABGFIJNIGKC(::System::UInt32 IKPMCJLIOOF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AIKILAOIKKD_ABGFIJNIGKC_OFFSET))(this, IKPMCJLIOOF);
	}

	::System::Void KLNOPNEFMLO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIKILAOIKKD_KLNOPNEFMLO_OFFSET))(this);
	}
};
