#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMBMLBJDFGN.h"
#include "unitysdk/CNGHNOFKHLC.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CEPLAIGMMBL__CTOR_OFFSET UNITYSDK_OFFSET(0x18602380)

inline static constexpr unsigned int CEPLAIGMMBL_TypeDefinitionIndex = 16632;

class CEPLAIGMMBL : public ::PMBMLBJDFGN
{
public:
	::Il2CppArray<::System::String*>* OEFKBBEAFEI; // 0x70
	::System::String* OBNONNGJEDG; // 0x78
	::System::String* JNEHDIECCGA; // 0x80
	::System::String* NKPOOELGJEC; // 0x88

	::System::Void _ctor(::CNGHNOFKHLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNGHNOFKHLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CEPLAIGMMBL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
