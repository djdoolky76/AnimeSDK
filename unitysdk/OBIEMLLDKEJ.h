#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

class PPHLBBALINL;

#define OBIEMLLDKEJ_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x1D8200C0)
#define OBIEMLLDKEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8200B0)

inline static constexpr unsigned int OBIEMLLDKEJ_TypeDefinitionIndex = 95048;

class OBIEMLLDKEJ : public ::HPEFJHGLBHC
{
public:
	::PPHLBBALINL* HFAIOONFDOI; // 0x10
	::PPHLBBALINL* OCFFNINIBGP; // 0x18

	::System::Void _ctor(::PPHLBBALINL* HFAIOONFDOI, ::PPHLBBALINL* OCFFNINIBGP)
	{
		return ((::System::Void(*)(::PVOID, ::PPHLBBALINL*, ::PPHLBBALINL*))((::PBYTE)hIl2Cpp + OBIEMLLDKEJ__CTOR_OFFSET))(this, HFAIOONFDOI, OCFFNINIBGP);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBIEMLLDKEJ_LGOECBNLPOP_OFFSET))(this);
	}
};
