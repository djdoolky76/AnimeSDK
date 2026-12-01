#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFJHIPOHCIJ.h"
#include "unitysdk/COMDBNFOJOF.h"

#define ELDCIFILECB_CJNOPGDLDKI_OFFSET UNITYSDK_OFFSET(0x171916E0)
#define ELDCIFILECB_HFGPEEOLKNI_OFFSET UNITYSDK_OFFSET(0x17191850)
#define ELDCIFILECB__CTOR_OFFSET UNITYSDK_OFFSET(0x17191660)

inline static constexpr unsigned int ELDCIFILECB_TypeDefinitionIndex = 87604;

class ELDCIFILECB : public ::LFJHIPOHCIJ
{
public:
	::System::Void _ctor(::COMDBNFOJOF DFAEJKIBHIJ, ::System::Int32 OCALJOFKOIG, ::System::Int32 BPBJHJIJHGL)
	{
		return ((::System::Void(*)(::PVOID, ::COMDBNFOJOF, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ELDCIFILECB__CTOR_OFFSET))(this, DFAEJKIBHIJ, OCALJOFKOIG, BPBJHJIJHGL);
	}

	::System::Void CJNOPGDLDKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDCIFILECB_CJNOPGDLDKI_OFFSET))(this);
	}

	::System::Void HFGPEEOLKNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDCIFILECB_HFGPEEOLKNI_OFFSET))(this);
	}
};
