#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/IHPHIPNDGIG.h"
#include "unitysdk/MoleMole/StaticBoolMaterialModifier.h"
#include "unitysdk/MoleMole/StaticColorMaterialModifier.h"
#include "unitysdk/MoleMole/StaticFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticTextureMaterialModifier.h"
#include "unitysdk/MoleMole/StaticVectorMaterialModifier.h"

class FMNFIBPJCPA;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define EJBEOHNCJBO_ABHBFKOPLEP_OFFSET UNITYSDK_OFFSET(0x14462080)
#define EJBEOHNCJBO_BIBGPHIFNHN_OFFSET UNITYSDK_OFFSET(0x14461710)
#define EJBEOHNCJBO_CLHMHMFFPHK_1_OFFSET UNITYSDK_OFFSET(0x14462720)
#define EJBEOHNCJBO_CLHMHMFFPHK_2_OFFSET UNITYSDK_OFFSET(0x14462730)
#define EJBEOHNCJBO_CLHMHMFFPHK_3_OFFSET UNITYSDK_OFFSET(0x144627A0)
#define EJBEOHNCJBO_CLHMHMFFPHK_4_OFFSET UNITYSDK_OFFSET(0x144627C0)
#define EJBEOHNCJBO_CLHMHMFFPHK_5_OFFSET UNITYSDK_OFFSET(0x144627E0)
#define EJBEOHNCJBO_CLHMHMFFPHK_OFFSET UNITYSDK_OFFSET(0x144626D0)
#define EJBEOHNCJBO_DIEJOMNMBFP_OFFSET UNITYSDK_OFFSET(0x14461F00)
#define EJBEOHNCJBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14462800)
#define EJBEOHNCJBO_ICJMEBFJJMG_OFFSET UNITYSDK_OFFSET(0x14462450)
#define EJBEOHNCJBO_IPPHALDCGHP_OFFSET UNITYSDK_OFFSET(0x14461CA0)
#define EJBEOHNCJBO_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14460D70)
#define EJBEOHNCJBO_PHFPOGNCNCP_OFFSET UNITYSDK_OFFSET(0x14460FF0)
#define EJBEOHNCJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x144628F0)

inline static constexpr unsigned int EJBEOHNCJBO_TypeDefinitionIndex = 93643;

class EJBEOHNCJBO : public ::IHPHIPNDGIG
{
public:
	::MoleMole::StaticColorMaterialModifier DKGHNFHEPLB; // 0x48
	::MoleMole::StaticBoolMaterialModifier EKADIPPENDA; // 0x80
	::FMNFIBPJCPA* MFBLEMAPBLF; // 0x98
	::FMNFIBPJCPA* MLDFNBDHDKE; // 0xA0
	::FMNFIBPJCPA* BKHJNBAAJGL; // 0xA8
	::MoleMole::StaticColorMaterialModifier NCLNJPPOKOJ; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void PHFPOGNCNCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_PHFPOGNCNCP_OFFSET))(this);
	}

	::System::Void BIBGPHIFNHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_BIBGPHIFNHN_OFFSET))(this);
	}

	::System::Void IPPHALDCGHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_IPPHALDCGHP_OFFSET))(this);
	}

	::System::Void DIEJOMNMBFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_DIEJOMNMBFP_OFFSET))(this);
	}

	::System::Void ABHBFKOPLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_ABHBFKOPLEP_OFFSET))(this);
	}

	::System::Void ICJMEBFJJMG(::System::Collections::Generic::HashSet_1<::System::Int32>* KKNMGDKCKKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_ICJMEBFJJMG_OFFSET))(this, KKNMGDKCKKM);
	}

	::System::Boolean CLHMHMFFPHK(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticBoolMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticBoolMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_1(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticFloatMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_1_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_2(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticColorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticColorMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_2_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_3(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticTextureMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticTextureMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_3_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_4(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_4_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_5(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordFloatMaterialModifier&))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_CLHMHMFFPHK_5_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJBEOHNCJBO_DISPOSE_OFFSET))(this);
	}
};
