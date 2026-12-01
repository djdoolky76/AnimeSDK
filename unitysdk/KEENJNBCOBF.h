#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class HLALKOGNBKE;
class OGGKDMPGJAM;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KEENJNBCOBF_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x17E610B0)
#define KEENJNBCOBF_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x17E60D00)
#define KEENJNBCOBF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17E60CC0)
#define KEENJNBCOBF_LHJEJFBHPEJ_OFFSET UNITYSDK_OFFSET(0x17E61060)
#define KEENJNBCOBF_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x17E60D70)
#define KEENJNBCOBF__CTOR_OFFSET UNITYSDK_OFFSET(0x17E60B70)

inline static constexpr unsigned int KEENJNBCOBF_TypeDefinitionIndex = 91375;

class KEENJNBCOBF : public ::System::Object
{
public:
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x10
	::System::Collections::Generic::List_1<::HLALKOGNBKE*>* NEKIBNPPKCH; // 0x18
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x20

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + KEENJNBCOBF__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEENJNBCOBF_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KEENJNBCOBF_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LNHADLCIDMA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KEENJNBCOBF_LNHADLCIDMA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LHJEJFBHPEJ(::FNCAJPKKGHO* FJFECPEGBPE)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + KEENJNBCOBF_LHJEJFBHPEJ_OFFSET))(this, FJFECPEGBPE);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEENJNBCOBF_CFJAHKBCNJM_OFFSET))(this);
	}
};
