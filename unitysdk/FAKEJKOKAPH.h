#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
class HCFGPKDBCKA;
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAKEJKOKAPH_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x171423A0)
#define FAKEJKOKAPH_CJOCOEALOPE_OFFSET UNITYSDK_OFFSET(0x171425D0)
#define FAKEJKOKAPH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x17141F50)
#define FAKEJKOKAPH_EMCDCOLJKLA_OFFSET UNITYSDK_OFFSET(0x17142AC0)
#define FAKEJKOKAPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171427C0)
#define FAKEJKOKAPH_PMJDDMNHPMM_OFFSET UNITYSDK_OFFSET(0x17142170)
#define FAKEJKOKAPH__CTOR_OFFSET UNITYSDK_OFFSET(0x17141E50)

inline static constexpr unsigned int FAKEJKOKAPH_TypeDefinitionIndex = 60521;

class FAKEJKOKAPH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::HCFGPKDBCKA*>* FKEEKBCNDAH; // 0x10
	::FLIAIFKGEGI* PHHNOBOACOB; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::HCFGPKDBCKA*>* DCIEIJDNHGC; // 0x20

	::System::Void _ctor(::FLIAIFKGEGI* FNDJFGOGKAO)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + FAKEJKOKAPH__CTOR_OFFSET))(this, FNDJFGOGKAO);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void PMJDDMNHPMM(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_PMJDDMNHPMM_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA, ::System::Single LHPBAGCFALE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA, LHPBAGCFALE);
	}

	::System::Void CJOCOEALOPE(::FNCAJPKKGHO* KJHCACIPENN)
	{
		return ((::System::Void(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_CJOCOEALOPE_OFFSET))(this, KJHCACIPENN);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void EMCDCOLJKLA(::HCFGPKDBCKA* OJNOEKLDLOE)
	{
		return ((::System::Void(*)(::PVOID, ::HCFGPKDBCKA*))((::PBYTE)hIl2Cpp + FAKEJKOKAPH_EMCDCOLJKLA_OFFSET))(this, OJNOEKLDLOE);
	}
};
