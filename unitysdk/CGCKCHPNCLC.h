#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFEGNBAOJOH.h"
#include "unitysdk/IHPHIPNDGIG.h"
#include "unitysdk/MoleMole/StaticBoolMaterialModifier.h"
#include "unitysdk/MoleMole/StaticColorMaterialModifier.h"
#include "unitysdk/MoleMole/StaticTextureMaterialModifier.h"
#include "unitysdk/MoleMole/StaticFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticKeywordFloatMaterialModifier.h"
#include "unitysdk/MoleMole/StaticVectorMaterialModifier.h"

class FMNFIBPJCPA;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CGCKCHPNCLC_ABHBFKOPLEP_OFFSET UNITYSDK_OFFSET(0x18F5A9A0)
#define CGCKCHPNCLC_BIBGPHIFNHN_OFFSET UNITYSDK_OFFSET(0x18F5A0A0)
#define CGCKCHPNCLC_CLHMHMFFPHK_1_OFFSET UNITYSDK_OFFSET(0x18F5B000)
#define CGCKCHPNCLC_CLHMHMFFPHK_2_OFFSET UNITYSDK_OFFSET(0x18F5B010)
#define CGCKCHPNCLC_CLHMHMFFPHK_3_OFFSET UNITYSDK_OFFSET(0x18F5B080)
#define CGCKCHPNCLC_CLHMHMFFPHK_4_OFFSET UNITYSDK_OFFSET(0x18F5B0D0)
#define CGCKCHPNCLC_CLHMHMFFPHK_5_OFFSET UNITYSDK_OFFSET(0x18F5B0F0)
#define CGCKCHPNCLC_CLHMHMFFPHK_OFFSET UNITYSDK_OFFSET(0x18F5AFB0)
#define CGCKCHPNCLC_DIEJOMNMBFP_OFFSET UNITYSDK_OFFSET(0x18F5A850)
#define CGCKCHPNCLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x18F5B110)
#define CGCKCHPNCLC_ICJMEBFJJMG_OFFSET UNITYSDK_OFFSET(0x18F5AD30)
#define CGCKCHPNCLC_IPPHALDCGHP_OFFSET UNITYSDK_OFFSET(0x18F5A610)
#define CGCKCHPNCLC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18F59740)
#define CGCKCHPNCLC_PHFPOGNCNCP_OFFSET UNITYSDK_OFFSET(0x18F599B0)
#define CGCKCHPNCLC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5B1F0)

inline static constexpr unsigned int CGCKCHPNCLC_TypeDefinitionIndex = 58911;

class CGCKCHPNCLC : public ::IHPHIPNDGIG
{
public:
	::FMNFIBPJCPA* PBBDJPPIGHO; // 0x48
	::FMNFIBPJCPA* IMLCDLKICDJ; // 0x50
	::FMNFIBPJCPA* GILCOBCDBCA; // 0x58
	::MoleMole::StaticTextureMaterialModifier DKNNJBEJACA; // 0x60
	::MoleMole::StaticColorMaterialModifier DMIBAMHGBKN; // 0x90
	::MoleMole::StaticBoolMaterialModifier DIFGCAHONCJ; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void PHFPOGNCNCP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_PHFPOGNCNCP_OFFSET))(this);
	}

	::System::Void BIBGPHIFNHN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_BIBGPHIFNHN_OFFSET))(this);
	}

	::System::Void IPPHALDCGHP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_IPPHALDCGHP_OFFSET))(this);
	}

	::System::Void DIEJOMNMBFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_DIEJOMNMBFP_OFFSET))(this);
	}

	::System::Void ABHBFKOPLEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_ABHBFKOPLEP_OFFSET))(this);
	}

	::System::Void ICJMEBFJJMG(::System::Collections::Generic::HashSet_1<::System::Int32>* KKNMGDKCKKM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::Int32>*))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_ICJMEBFJJMG_OFFSET))(this, KKNMGDKCKKM);
	}

	::System::Boolean CLHMHMFFPHK(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticBoolMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticBoolMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_1(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticFloatMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_1_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_2(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticColorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticColorMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_2_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_3(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticTextureMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticTextureMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_3_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_4(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticVectorMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticVectorMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_4_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Boolean CLHMHMFFPHK_5(::CFEGNBAOJOH AFGEEPFCAAK, ::MoleMole::StaticKeywordFloatMaterialModifier& EPKNPIABJKN)
	{
		return ((::System::Boolean(*)(::PVOID, ::CFEGNBAOJOH, ::MoleMole::StaticKeywordFloatMaterialModifier&))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_CLHMHMFFPHK_5_OFFSET))(this, AFGEEPFCAAK, EPKNPIABJKN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCKCHPNCLC_DISPOSE_OFFSET))(this);
	}
};
