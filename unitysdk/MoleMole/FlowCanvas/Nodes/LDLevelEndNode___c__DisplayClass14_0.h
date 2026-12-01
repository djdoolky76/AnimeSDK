#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::FlowCanvas::Nodes { class LDLevelEndNode; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0__CTOR_OFFSET UNITYSDK_OFFSET(0x11845360)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0___ENDPERFORMCALL_B__1_OFFSET UNITYSDK_OFFSET(0x11847180)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0___ENDPERFORMCALL_G____CALLPERFORMS_0_OFFSET UNITYSDK_OFFSET(0x11845370)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDLevelEndNode___c__DisplayClass14_0_TypeDefinitionIndex = 63959;

	class LDLevelEndNode___c__DisplayClass14_0 : public ::System::Object
	{
	public:
		::MoleMole::FlowCanvas::Nodes::LDLevelEndNode* __4__this; // 0x10
		::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType performType; // 0x18
		::System::Boolean __IsPrepareCalled; // 0x1C
		::System::Boolean success; // 0x1D
		::System::Boolean enableDelayExit; // 0x1E
		::System::Boolean handlePlayLevelEndCameraPerformElseWhere; // 0x1F
		::System::Single overrideDelayExitTime; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0__CTOR_OFFSET))(this);
		}

		::System::Void __EndPerformCall_g____CallPerforms_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0___ENDPERFORMCALL_G____CALLPERFORMS_0_OFFSET))(this);
		}

		::System::Void __EndPerformCall_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS14_0___ENDPERFORMCALL_B__1_OFFSET))(this);
		}
	};
}
