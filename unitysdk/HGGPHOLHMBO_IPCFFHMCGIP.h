#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define HGGPHOLHMBO_IPCFFHMCGIP_OGOJEKFBPNK_OFFSET UNITYSDK_OFFSET(0x1164B930)
#define HGGPHOLHMBO_IPCFFHMCGIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1164B920)

inline static constexpr unsigned int HGGPHOLHMBO_IPCFFHMCGIP_TypeDefinitionIndex = 94172;

class HGGPHOLHMBO_IPCFFHMCGIP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::System::Int32 CKADCADOEPA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_IPCFFHMCGIP__CTOR_OFFSET))(this);
	}

	::System::Boolean OGOJEKFBPNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGPHOLHMBO_IPCFFHMCGIP_OGOJEKFBPNK_OFFSET))(this);
	}
};
