#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define HGGPHOLHMBO_PIBBIIGCDFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C709460)

inline static constexpr unsigned int HGGPHOLHMBO_PIBBIIGCDFJ_TypeDefinitionIndex = 94179;

class HGGPHOLHMBO_PIBBIIGCDFJ : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_PIBBIIGCDFJ__CTOR_OFFSET))(this);
	}
};
