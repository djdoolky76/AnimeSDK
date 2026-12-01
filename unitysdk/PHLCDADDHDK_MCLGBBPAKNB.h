#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define PHLCDADDHDK_MCLGBBPAKNB__CTOR_OFFSET UNITYSDK_OFFSET(0x14A8B230)

inline static constexpr unsigned int PHLCDADDHDK_MCLGBBPAKNB_TypeDefinitionIndex = 65247;

class PHLCDADDHDK_MCLGBBPAKNB : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLCDADDHDK_MCLGBBPAKNB__CTOR_OFFSET))(this);
	}
};
