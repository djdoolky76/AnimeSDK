#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/FlowNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowInput; }
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas { template <typename T> class ValueOutput_1; }
namespace System { class Object; }

#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER_INPUT_OFFSET UNITYSDK_OFFSET(0x1B91C790)
#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x1B91C590)
#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B91CDA0)
#define MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER__REGISTERPORTS_B__12_0_OFFSET UNITYSDK_OFFSET(0x1B91CDE0)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int ChessboardRhythmMoveInputHandler_TypeDefinitionIndex = 67282;

	class ChessboardRhythmMoveInputHandler : public ::FlowCanvas::FlowNode
	{
	public:
		::FlowCanvas::ValueInput_1<::System::Single>* preJudgeTime; // 0xA8
		::FlowCanvas::ValueInput_1<::System::Single>* judgeOffsetTime; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Single>* currentTime; // 0xB8
		::FlowCanvas::ValueInput_1<::System::Single>* nextJudgeTime; // 0xC0
		::FlowCanvas::ValueOutput_1<::System::Object*>* judgeResult; // 0xC8
		::FlowCanvas::ValueInput_1<::System::Single>* perfectTolerance; // 0xD0
		::FlowCanvas::FlowOutput* normal; // 0xD8
		::FlowCanvas::FlowOutput* perfect; // 0xE0
		::FlowCanvas::FlowOutput* miss; // 0xE8
		::FlowCanvas::ValueInput_1<::System::Single>* normalTolerance; // 0xF0
		::FlowCanvas::FlowInput* input; // 0xF8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void Input(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER_INPUT_OFFSET))(this, f);
		}

		::System::Void _RegisterPorts_b__12_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_CHESSBOARDRHYTHMMOVEINPUTHANDLER__REGISTERPORTS_B__12_0_OFFSET))(this, f);
		}
	};
}
