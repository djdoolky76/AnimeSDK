#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_ISINLASTLAYER_INVOKE_OFFSET UNITYSDK_OFFSET(0x16E51510)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_ISINLASTLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E51640)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_AbyssS2_IsInLastLayer_TypeDefinitionIndex = 72420;

	class LD_AbyssS2_IsInLastLayer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_ISINLASTLAYER__CTOR_OFFSET))(this);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_ABYSSS2_ISINLASTLAYER_INVOKE_OFFSET))(this);
		}
	};
}
