#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Battle { class Entity; }

#define MGEKLMJOFOC_EMBHGGBHLIE_LBALKLODBBG_OFFSET UNITYSDK_OFFSET(0x13DD6410)
#define MGEKLMJOFOC_EMBHGGBHLIE__CTOR_OFFSET UNITYSDK_OFFSET(0x13DD6400)

inline static constexpr unsigned int MGEKLMJOFOC_EMBHGGBHLIE_TypeDefinitionIndex = 75754;

class MGEKLMJOFOC_EMBHGGBHLIE : public ::System::Object
{
public:
	::System::Int32 MCHBNAOLHCD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EMBHGGBHLIE__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle LBALKLODBBG(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_EMBHGGBHLIE_LBALKLODBBG_OFFSET))(this, GBHIOJNDKEM);
	}
};
