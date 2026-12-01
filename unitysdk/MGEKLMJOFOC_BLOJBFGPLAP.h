#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Battle { class Entity; }

#define MGEKLMJOFOC_BLOJBFGPLAP_NNNBKJKEPGB_OFFSET UNITYSDK_OFFSET(0x15DD1A80)
#define MGEKLMJOFOC_BLOJBFGPLAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15DD1A70)

inline static constexpr unsigned int MGEKLMJOFOC_BLOJBFGPLAP_TypeDefinitionIndex = 75764;

class MGEKLMJOFOC_BLOJBFGPLAP : public ::System::Object
{
public:
	::System::Int32 PCINIJIGMEK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BLOJBFGPLAP__CTOR_OFFSET))(this);
	}

	::MoleMole::EntityHandle NNNBKJKEPGB(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::MoleMole::EntityHandle(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MGEKLMJOFOC_BLOJBFGPLAP_NNNBKJKEPGB_OFFSET))(this, GBHIOJNDKEM);
	}
};
