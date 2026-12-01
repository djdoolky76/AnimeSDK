#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class JFEJOHAFPCO;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BMKKKHHEGOD_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x1834C120)
#define BMKKKHHEGOD_CPDJPJJIPKE_OFFSET UNITYSDK_OFFSET(0x1834C320)
#define BMKKKHHEGOD_DBADOJNKEOL_OFFSET UNITYSDK_OFFSET(0x1834C170)
#define BMKKKHHEGOD_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1834BEA0)
#define BMKKKHHEGOD_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1834BE60)
#define BMKKKHHEGOD_KPHLOLAFNPO_OFFSET UNITYSDK_OFFSET(0x1834C410)
#define BMKKKHHEGOD_LHJEJFBHPEJ_OFFSET UNITYSDK_OFFSET(0x1834C0D0)
#define BMKKKHHEGOD_LNHADLCIDMA_OFFSET UNITYSDK_OFFSET(0x1834BF10)
#define BMKKKHHEGOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1834BDD0)

inline static constexpr unsigned int BMKKKHHEGOD_TypeDefinitionIndex = 68425;

class BMKKKHHEGOD : public ::System::Object
{
public:
	::FLIAIFKGEGI* PHHNOBOACOB; // 0x10
	::System::Collections::Generic::List_1<::JFEJOHAFPCO*>* DEJMGGLKOHB; // 0x18

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + BMKKKHHEGOD__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LNHADLCIDMA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_LNHADLCIDMA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void LHJEJFBHPEJ(::FNCAJPKKGHO* FJFECPEGBPE)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_LHJEJFBHPEJ_OFFSET))(this, FJFECPEGBPE);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void CPDJPJJIPKE(::JFEJOHAFPCO* HEACIILHHEK)
	{
		return ((::System::Void(*)(::PVOID, ::JFEJOHAFPCO*))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_CPDJPJJIPKE_OFFSET))(this, HEACIILHHEK);
	}

	::System::Void KPHLOLAFNPO(::JFEJOHAFPCO* HEACIILHHEK, ::System::Boolean GPKOODHBENN)
	{
		return ((::System::Void(*)(::PVOID, ::JFEJOHAFPCO*, ::System::Boolean))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_KPHLOLAFNPO_OFFSET))(this, HEACIILHHEK, GPKOODHBENN);
	}

	::System::Void DBADOJNKEOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKKKHHEGOD_DBADOJNKEOL_OFFSET))(this);
	}
};
