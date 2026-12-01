#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define FHJBGANJNAL_PGHKFEAKEDN_ENJLDJGLKNB_OFFSET UNITYSDK_OFFSET(0x140505C0)
#define FHJBGANJNAL_PGHKFEAKEDN__CTOR_OFFSET UNITYSDK_OFFSET(0x140505B0)

inline static constexpr unsigned int FHJBGANJNAL_PGHKFEAKEDN_TypeDefinitionIndex = 70328;

class FHJBGANJNAL_PGHKFEAKEDN : public ::System::Object
{
public:
	::System::Int32 EOLNGDJPAEN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHJBGANJNAL_PGHKFEAKEDN__CTOR_OFFSET))(this);
	}

	::System::Boolean ENJLDJGLKNB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FHJBGANJNAL_PGHKFEAKEDN_ENJLDJGLKNB_OFFSET))(this, GKLLGGAELNG);
	}
};
