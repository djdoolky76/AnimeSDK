#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

class PPHLBBALINL;

#define OJPHOILAKOC_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x15E0CD00)
#define OJPHOILAKOC__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0CCF0)

inline static constexpr unsigned int OJPHOILAKOC_TypeDefinitionIndex = 92042;

class OJPHOILAKOC : public ::HPEFJHGLBHC
{
public:
	::PPHLBBALINL* OCFFNINIBGP; // 0x10
	::PPHLBBALINL* HFAIOONFDOI; // 0x18

	::System::Void _ctor(::PPHLBBALINL* HFAIOONFDOI, ::PPHLBBALINL* OCFFNINIBGP)
	{
		return ((::System::Void(*)(::PVOID, ::PPHLBBALINL*, ::PPHLBBALINL*))((::PBYTE)hIl2Cpp + OJPHOILAKOC__CTOR_OFFSET))(this, HFAIOONFDOI, OCFFNINIBGP);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPHOILAKOC_LGOECBNLPOP_OFFSET))(this);
	}
};
