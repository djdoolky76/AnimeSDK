#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DEGPHMFPJHN.h"

class FOOKDOIFNMI_EFHMGOGGKBD;
class HPJKMAGHPPF;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOOKDOIFNMI_JHGMCDHHIMH_OFFSET UNITYSDK_OFFSET(0x17773D70)
#define FOOKDOIFNMI_KCMAMALMCLA_OFFSET UNITYSDK_OFFSET(0x17773A50)
#define FOOKDOIFNMI_MOIFDEGGNKI_OFFSET UNITYSDK_OFFSET(0x17773970)
#define FOOKDOIFNMI_NJLPFAHAFDJ_OFFSET UNITYSDK_OFFSET(0x17773C90)
#define FOOKDOIFNMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17773960)

inline static constexpr unsigned int FOOKDOIFNMI_TypeDefinitionIndex = 53774;

class FOOKDOIFNMI : public ::System::Object
{
public:
	::System::String* AHAFEJEFGGI; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* CFPCBAJKBBH; // 0x18
	::System::Boolean CJNOGJDOKLP; // 0x20
	::System::Boolean LINPEBIHFDI; // 0x21

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOOKDOIFNMI__CTOR_OFFSET))(this);
	}

	::System::Void MOIFDEGGNKI(::HPJKMAGHPPF* PDDCNMKGMCP)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_MOIFDEGGNKI_OFFSET))(this, PDDCNMKGMCP);
	}

	::System::Void KCMAMALMCLA(::System::Boolean NFOCIAMOCLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_KCMAMALMCLA_OFFSET))(this, NFOCIAMOCLC);
	}

	::System::Void NJLPFAHAFDJ(::HPJKMAGHPPF* PDDCNMKGMCP)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_NJLPFAHAFDJ_OFFSET))(this, PDDCNMKGMCP);
	}

	::System::Void JHGMCDHHIMH(::HPJKMAGHPPF* PDDCNMKGMCP, ::System::Int32 IAPGJIJIJKA, ::DEGPHMFPJHN PGJJOKNALHG, ::FOOKDOIFNMI_EFHMGOGGKBD* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*, ::System::Int32, ::DEGPHMFPJHN, ::FOOKDOIFNMI_EFHMGOGGKBD*))((::PBYTE)hIl2Cpp + FOOKDOIFNMI_JHGMCDHHIMH_OFFSET))(this, PDDCNMKGMCP, IAPGJIJIJKA, PGJJOKNALHG, AHNPJOCMLEI);
	}
};
