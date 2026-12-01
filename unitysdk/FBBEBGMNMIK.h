#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PICIFDMDPGE.h"
#include "unitysdk/FBBEBGMNMIK_DEJDCJDKMEH.h"
#include "unitysdk/PPDOFFHFFGP.h"

class MFMJJPPCBLI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FBBEBGMNMIK_BJCNBNAAOFL_OFFSET UNITYSDK_OFFSET(0x1A6C9830)
#define FBBEBGMNMIK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A6C95F0)
#define FBBEBGMNMIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6C9570)

inline static constexpr unsigned int FBBEBGMNMIK_TypeDefinitionIndex = 12492;

class FBBEBGMNMIK : public ::PICIFDMDPGE
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* APJFIICLKLF; // 0x70

	::System::Void _ctor(::PPDOFFHFFGP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PPDOFFHFFGP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBBEBGMNMIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBBEBGMNMIK_PJPMNEMEHCJ_OFFSET))(this);
	}

	::FBBEBGMNMIK_DEJDCJDKMEH BJCNBNAAOFL(::System::Int32 ABLBCJFIJPC)
	{
		return ((::FBBEBGMNMIK_DEJDCJDKMEH(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FBBEBGMNMIK_BJCNBNAAOFL_OFFSET))(this, ABLBCJFIJPC);
	}
};
