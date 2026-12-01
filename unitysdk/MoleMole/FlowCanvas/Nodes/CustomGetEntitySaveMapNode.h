#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_CUSTOMGETENTITYSAVEMAPNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EE2AD0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int CustomGetEntitySaveMapNode_TypeDefinitionIndex = 64201;

	class CustomGetEntitySaveMapNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CUSTOMGETENTITYSAVEMAPNODE__CTOR_OFFSET))(this);
		}
	};
}
