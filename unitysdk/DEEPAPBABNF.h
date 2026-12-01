#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDDHIGHIFMF;
class GCJHFFHAPGN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DEEPAPBABNF_AGELEOPCCLL_OFFSET UNITYSDK_OFFSET(0x1705C9B0)
#define DEEPAPBABNF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1705C530)
#define DEEPAPBABNF_BJOHFOAEPIO_OFFSET UNITYSDK_OFFSET(0x1705CBB0)
#define DEEPAPBABNF_EDBCNNNPDBA_OFFSET UNITYSDK_OFFSET(0x1705CB50)
#define DEEPAPBABNF_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x1705C7C0)
#define DEEPAPBABNF_MHPIGAJKLFF_OFFSET UNITYSDK_OFFSET(0x1705CCB0)
#define DEEPAPBABNF_OGPJKPCILKN_OFFSET UNITYSDK_OFFSET(0x1705CC40)
#define DEEPAPBABNF_PLNJJBGLHKH_OFFSET UNITYSDK_OFFSET(0x1705CE70)
#define DEEPAPBABNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1705C4A0)

inline static constexpr unsigned int DEEPAPBABNF_TypeDefinitionIndex = 60901;

class DEEPAPBABNF : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::CDDHIGHIFMF*>* HHCDCEPKNNH; // 0x10
	::CDDHIGHIFMF* GCEIEJJHKGD; // 0x18
	::GCJHFFHAPGN* GNPEADLBJEE; // 0x20
	::System::Single FEEGAJJOFGP; // 0x28

	::System::Void _ctor(::GCJHFFHAPGN* GNPEADLBJEE)
	{
		return ((::System::Void(*)(::PVOID, ::GCJHFFHAPGN*))((::PBYTE)hIl2Cpp + DEEPAPBABNF__CTOR_OFFSET))(this, GNPEADLBJEE);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void EDBCNNNPDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_EDBCNNNPDBA_OFFSET))(this);
	}

	::System::Void BJOHFOAEPIO(::CDDHIGHIFMF* MLOBIMPCAFD)
	{
		return ((::System::Void(*)(::PVOID, ::CDDHIGHIFMF*))((::PBYTE)hIl2Cpp + DEEPAPBABNF_BJOHFOAEPIO_OFFSET))(this, MLOBIMPCAFD);
	}

	::System::Void AGELEOPCCLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_AGELEOPCCLL_OFFSET))(this);
	}

	::System::Boolean OGPJKPCILKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_OGPJKPCILKN_OFFSET))(this);
	}

	::System::Boolean MHPIGAJKLFF(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEEPAPBABNF_MHPIGAJKLFF_OFFSET))(this, NBEGCDAHBFN);
	}

	::System::Void PLNJJBGLHKH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEEPAPBABNF_PLNJJBGLHKH_OFFSET))(this);
	}
};
