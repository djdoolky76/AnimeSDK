#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define HLCCKDONKLK_CJMKLONOHLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188CED30)

inline static constexpr unsigned int HLCCKDONKLK_CJMKLONOHLJ_TypeDefinitionIndex = 70345;

class HLCCKDONKLK_CJMKLONOHLJ : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_CJMKLONOHLJ__CTOR_OFFSET))(this);
	}
};
