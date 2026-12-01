#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIDCKKPPFPA.h"

namespace MoleMole::Battle { class Entity; }

#define NJNJICHKNJP_MKEBKMILPPC_OFFSET UNITYSDK_OFFSET(0x11EF1690)
#define NJNJICHKNJP__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF1720)

inline static constexpr unsigned int NJNJICHKNJP_TypeDefinitionIndex = 39538;

class NJNJICHKNJP : public ::CIDCKKPPFPA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNJICHKNJP__CTOR_OFFSET))(this);
	}

	::System::Boolean MKEBKMILPPC(::MoleMole::Battle::Entity*& GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*&))((::PBYTE)hIl2Cpp + NJNJICHKNJP_MKEBKMILPPC_OFFSET))(this, GKLLGGAELNG);
	}
};
