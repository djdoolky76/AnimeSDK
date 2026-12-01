#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NNCMBNONPEK;
namespace MoleMole::Battle { class Entity; }

#define OHHHNMENFII_IOGJDOAFBGN_DEAIALDOKKN_OFFSET UNITYSDK_OFFSET(0x15DED630)
#define OHHHNMENFII_IOGJDOAFBGN__CTOR_OFFSET UNITYSDK_OFFSET(0x15DED620)

inline static constexpr unsigned int OHHHNMENFII_IOGJDOAFBGN_TypeDefinitionIndex = 48090;

class OHHHNMENFII_IOGJDOAFBGN : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::NNCMBNONPEK* AEKDBJLMHPC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_IOGJDOAFBGN__CTOR_OFFSET))(this);
	}

	::System::Void DEAIALDOKKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHHHNMENFII_IOGJDOAFBGN_DEAIALDOKKN_OFFSET))(this);
	}
};
