#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoTowerHolderObject_FLNPGPOJDNN.h"
#include "unitysdk/System/Object.h"

class PENIBOJOCMB;
namespace MoleMole::Battle { class Entity; }

#define PENIBOJOCMB_BEJFCPCDKIO_POIDDEKPFDO_OFFSET UNITYSDK_OFFSET(0x1CACABC0)
#define PENIBOJOCMB_BEJFCPCDKIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACABB0)

inline static constexpr unsigned int PENIBOJOCMB_BEJFCPCDKIO_TypeDefinitionIndex = 46462;

class PENIBOJOCMB_BEJFCPCDKIO : public ::System::Object
{
public:
	::PENIBOJOCMB* FNBOEMNMCMG; // 0x10
	::MoleMole::MonoTowerHolderObject_FLNPGPOJDNN OLDDBBIDNBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PENIBOJOCMB_BEJFCPCDKIO__CTOR_OFFSET))(this);
	}

	::System::Boolean POIDDEKPFDO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PENIBOJOCMB_BEJFCPCDKIO_POIDDEKPFDO_OFFSET))(this, GKLLGGAELNG);
	}
};
