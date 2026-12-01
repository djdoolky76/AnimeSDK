#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENCEAFCIAAL.h"
#include "unitysdk/System/Attribute.h"

#define DOIDFEFBDFK_ACJDFOIDBNI_OFFSET UNITYSDK_OFFSET(0x19F12A40)
#define DOIDFEFBDFK_MHMBNICBOGO_OFFSET UNITYSDK_OFFSET(0x19F12A50)
#define DOIDFEFBDFK__CTOR_OFFSET UNITYSDK_OFFSET(0x19F12A30)

inline static constexpr unsigned int DOIDFEFBDFK_TypeDefinitionIndex = 63894;

class DOIDFEFBDFK : public ::System::Attribute
{
public:
	::ENCEAFCIAAL _DBHHCDNPAKO_k__BackingField; // 0x10

	::System::Void _ctor(::ENCEAFCIAAL FPEKFPMAOHA)
	{
		return ((::System::Void(*)(::PVOID, ::ENCEAFCIAAL))((::PBYTE)hIl2Cpp + DOIDFEFBDFK__CTOR_OFFSET))(this, FPEKFPMAOHA);
	}

	::ENCEAFCIAAL ACJDFOIDBNI()
	{
		return ((::ENCEAFCIAAL(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIDFEFBDFK_ACJDFOIDBNI_OFFSET))(this);
	}

	::System::Void MHMBNICBOGO(::ENCEAFCIAAL HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ENCEAFCIAAL))((::PBYTE)hIl2Cpp + DOIDFEFBDFK_MHMBNICBOGO_OFFSET))(this, HNKPIJBBEMN);
	}
};
