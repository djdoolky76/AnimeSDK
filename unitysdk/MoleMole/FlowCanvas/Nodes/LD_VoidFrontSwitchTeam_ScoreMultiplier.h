#pragma once
#include "unitysdk/unitysdk.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SCOREMULTIPLIER_INVOKE_OFFSET UNITYSDK_OFFSET(0x17254B10)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SCOREMULTIPLIER__CTOR_OFFSET UNITYSDK_OFFSET(0x17254B90)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_VoidFrontSwitchTeam_ScoreMultiplier_TypeDefinitionIndex = 61314;

	class LD_VoidFrontSwitchTeam_ScoreMultiplier
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SCOREMULTIPLIER__CTOR_OFFSET))(this);
		}

		::System::Single Invoke()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SCOREMULTIPLIER_INVOKE_OFFSET))(this);
		}
	};
}
