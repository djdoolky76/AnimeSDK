#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBDLDFELBOC.h"
#include "unitysdk/System/Object.h"

#define GLNJEODDCKA_LFEMNAFIECK_OFFSET UNITYSDK_OFFSET(0x17CAC930)
#define GLNJEODDCKA_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x17CAC8D0)
#define GLNJEODDCKA_NAAPOBKOHFH_OFFSET UNITYSDK_OFFSET(0x17CAC940)
#define GLNJEODDCKA__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9D0C0)

inline static constexpr unsigned int GLNJEODDCKA_TypeDefinitionIndex = 65098;

class GLNJEODDCKA : public ::System::Object
{
public:
	::GBDLDFELBOC _FGDPBKJDAEL_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNJEODDCKA__CTOR_OFFSET))(this);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNJEODDCKA_LGOECBNLPOP_OFFSET))(this);
	}

	::System::Void LFEMNAFIECK(::GBDLDFELBOC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GBDLDFELBOC))((::PBYTE)hIl2Cpp + GLNJEODDCKA_LFEMNAFIECK_OFFSET))(this, HNKPIJBBEMN);
	}

	::GBDLDFELBOC NAAPOBKOHFH()
	{
		return ((::GBDLDFELBOC(*)(::PVOID))((::PBYTE)hIl2Cpp + GLNJEODDCKA_NAAPOBKOHFH_OFFSET))(this);
	}
};
