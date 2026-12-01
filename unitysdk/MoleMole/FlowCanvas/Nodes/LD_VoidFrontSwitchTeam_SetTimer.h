#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDHadal_SetTimer.h"

class DAIOPBANLIE_PIDMFIKEPNE;
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER_INVOKE_OFFSET UNITYSDK_OFFSET(0x16E56DA0)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER__CTOR_OFFSET UNITYSDK_OFFSET(0x16E57470)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER__ONINTERVAL_OFFSET UNITYSDK_OFFSET(0x16E57060)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER___BASE_INVOKE_OFFSET UNITYSDK_OFFSET(0x16E57480)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_VoidFrontSwitchTeam_SetTimer_TypeDefinitionIndex = 41977;

	class LD_VoidFrontSwitchTeam_SetTimer : public ::MoleMole::FlowCanvas::Nodes::LDHadal_SetTimer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::String* timerKey, ::System::Boolean isPause, ::System::Boolean skipSetIcon, ::System::Boolean skipUpdateIcon)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER_INVOKE_OFFSET))(this, timerKey, isPause, skipSetIcon, skipUpdateIcon);
		}

		::System::Void _OnInterval(::DAIOPBANLIE_PIDMFIKEPNE* timer)
		{
			return ((::System::Void(*)(::PVOID, ::DAIOPBANLIE_PIDMFIKEPNE*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER__ONINTERVAL_OFFSET))(this, timer);
		}

		::System::Void __base_Invoke(::System::String* P0, ::System::Boolean P1, ::System::Boolean P2, ::System::Boolean P3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_VOIDFRONTSWITCHTEAM_SETTIMER___BASE_INVOKE_OFFSET))(this, P0, P1, P2, P3);
		}
	};
}
