#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICGAFFHBGDB.h"
#include "unitysdk/KBFJIEKNCHF.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"

class NLLDEFFHPHL;
class PCIGILPLAJE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEKANIPDPHE_BFGOOFGFJGC_OFFSET UNITYSDK_OFFSET(0x1B8B2750)
#define PEKANIPDPHE_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1B8B2800)
#define PEKANIPDPHE_LFONHDELELP_OFFSET UNITYSDK_OFFSET(0x1B8B2330)
#define PEKANIPDPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8B26C0)

inline static constexpr unsigned int PEKANIPDPHE_TypeDefinitionIndex = 54965;

class PEKANIPDPHE : public ::KBFJIEKNCHF
{
public:
	::ICGAFFHBGDB LPFHIJMBEAB; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKANIPDPHE__CTOR_OFFSET))(this);
	}

	::System::Single LFONHDELELP(::PCIGILPLAJE* FAKOBNJCFFK, ::MoleMole::Config::BaseProperty MBNJDFPPBEI)
	{
		return ((::System::Single(*)(::PVOID, ::PCIGILPLAJE*, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + PEKANIPDPHE_LFONHDELELP_OFFSET))(this, FAKOBNJCFFK, MBNJDFPPBEI);
	}

	::System::Single BFGOOFGFJGC(::PCIGILPLAJE* JHCNJMPAMGC, ::MoleMole::Config::BaseProperty HKHKMBJKEBI)
	{
		return ((::System::Single(*)(::PVOID, ::PCIGILPLAJE*, ::MoleMole::Config::BaseProperty))((::PBYTE)hIl2Cpp + PEKANIPDPHE_BFGOOFGFJGC_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void KEEAOKKEBJL(::System::UInt32 NAOOJMBJMCH, ::System::UInt32 BCBJPOIBIGD, ::System::Int32 AFIGEKDGGDN, ::System::Int32 IAJFPEKEBGC, ::PCIGILPLAJE* FKJAHDJPIHD, ::NLLDEFFHPHL* BDHNJEFFDEG, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>* MOILNIDNJKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, ::PCIGILPLAJE*, ::NLLDEFFHPHL*, ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::BaseProperty, ::System::Single>*))((::PBYTE)hIl2Cpp + PEKANIPDPHE_KEEAOKKEBJL_OFFSET))(this, NAOOJMBJMCH, BCBJPOIBIGD, AFIGEKDGGDN, IAJFPEKEBGC, FKJAHDJPIHD, BDHNJEFFDEG, MOILNIDNJKG);
	}
};
