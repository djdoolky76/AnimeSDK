#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDLevelEndNode_LevelEndPerformType.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x11847280)
#define MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS18_0___PLAYCAMERASEQUENCEANDASCRIPT_G____ONANISCRIPT_PERFORMFINISHED_0_OFFSET UNITYSDK_OFFSET(0x11847290)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDLevelEndNode___c__DisplayClass18_0_TypeDefinitionIndex = 63960;

	class LDLevelEndNode___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::MoleMole::FlowCanvas::Nodes::LDLevelEndNode_LevelEndPerformType performType; // 0x10
		::System::Boolean enableDelayExit; // 0x14
		::System::Boolean success; // 0x15
		::System::Byte _padding0[0x2];
		::System::Single delayExitTime; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void __PlayCameraSequenceAndAScript_g____OnAniScript_PerformFinished_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDLEVELENDNODE___C__DISPLAYCLASS18_0___PLAYCAMERASEQUENCEANDASCRIPT_G____ONANISCRIPT_PERFORMFINISHED_0_OFFSET))(this);
		}
	};
}
