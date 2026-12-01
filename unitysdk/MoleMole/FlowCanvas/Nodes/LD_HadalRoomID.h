#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_HADALROOMID_INVOKE_OFFSET UNITYSDK_OFFSET(0x13D0EB00)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_HADALROOMID__CTOR_OFFSET UNITYSDK_OFFSET(0x13D0EDA0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_HadalRoomID_TypeDefinitionIndex = 45182;

	class LD_HadalRoomID
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_HADALROOMID__CTOR_OFFSET))(this);
		}

		::System::Int32 Invoke()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_HADALROOMID_INVOKE_OFFSET))(this);
		}
	};
}
