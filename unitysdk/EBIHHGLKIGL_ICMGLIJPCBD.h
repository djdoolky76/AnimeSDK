#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EBIHHGLKIGL;
namespace MoleMole::Battle { class Entity; }

#define EBIHHGLKIGL_ICMGLIJPCBD_LNPLBJEGGKH_OFFSET UNITYSDK_OFFSET(0x19F1EEC0)
#define EBIHHGLKIGL_ICMGLIJPCBD__CTOR_OFFSET UNITYSDK_OFFSET(0x19F1EEB0)

inline static constexpr unsigned int EBIHHGLKIGL_ICMGLIJPCBD_TypeDefinitionIndex = 89585;

class EBIHHGLKIGL_ICMGLIJPCBD : public ::System::Object
{
public:
	::EBIHHGLKIGL* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* KBAKBLJCKMF; // 0x18
	::MoleMole::Battle::Entity* HJLHPMOOLLH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ICMGLIJPCBD__CTOR_OFFSET))(this);
	}

	::System::Boolean LNPLBJEGGKH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_ICMGLIJPCBD_LNPLBJEGGKH_OFFSET))(this, GKLLGGAELNG);
	}
};
