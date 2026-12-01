#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_CUSTOMSETRANDOMMONSTERLABNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1952DE30)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int CustomSetRandomMonsterLabNode_TypeDefinitionIndex = 55381;

	class CustomSetRandomMonsterLabNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CUSTOMSETRANDOMMONSTERLABNODE__CTOR_OFFSET))(this);
		}
	};
}
