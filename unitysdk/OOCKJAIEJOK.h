#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLGDJKDDIMH.h"
#include "unitysdk/IDKGJGLKIBB.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OOCKJAIEJOK_FIAGJIMOJFL_OFFSET UNITYSDK_OFFSET(0x1E0D6B40)
#define OOCKJAIEJOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D6B30)

inline static constexpr unsigned int OOCKJAIEJOK_TypeDefinitionIndex = 15844;

class OOCKJAIEJOK : public ::MLGDJKDDIMH
{
public:
	::System::Void _ctor(::IDKGJGLKIBB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDKGJGLKIBB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OOCKJAIEJOK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FIAGJIMOJFL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCKJAIEJOK_FIAGJIMOJFL_OFFSET))(this);
	}
};
