#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define GDFAMECKGLM_AMMCBMLPEIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1389D910)

inline static constexpr unsigned int GDFAMECKGLM_AMMCBMLPEIK_TypeDefinitionIndex = 63756;

class GDFAMECKGLM_AMMCBMLPEIK : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFAMECKGLM_AMMCBMLPEIK__CTOR_OFFSET))(this);
	}
};
