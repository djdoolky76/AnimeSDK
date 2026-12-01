#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDGETENTITYBYID_INVOKE_OFFSET UNITYSDK_OFFSET(0x13CFB340)
#define MOLEMOLE_FLOWCANVAS_NODES_LDGETENTITYBYID__CTOR_OFFSET UNITYSDK_OFFSET(0x13CFB4C0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDGetEntityByID_TypeDefinitionIndex = 54431;

	class LDGetEntityByID
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDGETENTITYBYID__CTOR_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* Invoke(::System::UInt32 a)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDGETENTITYBYID_INVOKE_OFFSET))(this, a);
		}
	};
}
