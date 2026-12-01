#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_FAILEDTIME_INVOKE_OFFSET UNITYSDK_OFFSET(0x1B92F650)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_FAILEDTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x1B92F720)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_VoidFrontSwitchTeam_FailedTime_TypeDefinitionIndex = 73038;

	class LD_VoidFrontSwitchTeam_FailedTime
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_FAILEDTIME__CTOR_OFFSET))(this);
		}

		::System::Single Invoke()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_FAILEDTIME_INVOKE_OFFSET))(this);
		}
	};
}
