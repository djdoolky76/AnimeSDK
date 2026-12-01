#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"

namespace MoleMole::Battle { class Entity; }

#define GKMDPALOGDK_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x145F0E30)
#define GKMDPALOGDK__CTOR_OFFSET UNITYSDK_OFFSET(0x145F0EC0)

inline static constexpr unsigned int GKMDPALOGDK_TypeDefinitionIndex = 93292;

class GKMDPALOGDK : public ::CIDCKKPPFPA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKMDPALOGDK__CTOR_OFFSET))(this);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + GKMDPALOGDK_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};
