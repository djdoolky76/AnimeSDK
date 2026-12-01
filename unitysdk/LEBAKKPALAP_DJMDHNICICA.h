#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEBAKKPALAP;
namespace MoleMole::Battle { class Entity; }

#define LEBAKKPALAP_DJMDHNICICA_AHKNDMODNPO_OFFSET UNITYSDK_OFFSET(0x17E9F590)
#define LEBAKKPALAP_DJMDHNICICA_OJNFLDLKJEC_OFFSET UNITYSDK_OFFSET(0x17E9F5C0)
#define LEBAKKPALAP_DJMDHNICICA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E9F580)

inline static constexpr unsigned int LEBAKKPALAP_DJMDHNICICA_TypeDefinitionIndex = 94419;

class LEBAKKPALAP_DJMDHNICICA : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* IMHMMFEPGAI; // 0x10
	::LEBAKKPALAP* FNBOEMNMCMG; // 0x18
	::MoleMole::Battle::Entity* ELMAOPIPKEG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAKKPALAP_DJMDHNICICA__CTOR_OFFSET))(this);
	}

	::System::Void AHKNDMODNPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAKKPALAP_DJMDHNICICA_AHKNDMODNPO_OFFSET))(this);
	}

	::System::Boolean OJNFLDLKJEC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBAKKPALAP_DJMDHNICICA_OJNFLDLKJEC_OFFSET))(this);
	}
};
