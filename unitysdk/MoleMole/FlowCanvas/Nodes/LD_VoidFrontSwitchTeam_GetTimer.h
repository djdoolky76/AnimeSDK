#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_GETTIMER_INVOKE_OFFSET UNITYSDK_OFFSET(0x152F3AF0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_GETTIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x152F3D10)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_VoidFrontSwitchTeam_GetTimer_TypeDefinitionIndex = 51735;

	class LD_VoidFrontSwitchTeam_GetTimer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_GETTIMER__CTOR_OFFSET))(this);
		}

		::System::Single Invoke(::System::String* key)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_GETTIMER_INVOKE_OFFSET))(this, key);
		}
	};
}
