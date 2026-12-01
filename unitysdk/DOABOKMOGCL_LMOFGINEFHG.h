#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define DOABOKMOGCL_LMOFGINEFHG__CTOR_OFFSET UNITYSDK_OFFSET(0x14432A80)

inline static constexpr unsigned int DOABOKMOGCL_LMOFGINEFHG_TypeDefinitionIndex = 71066;

class DOABOKMOGCL_LMOFGINEFHG : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOABOKMOGCL_LMOFGINEFHG__CTOR_OFFSET))(this);
	}
};
