#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/ChallengeQuestType.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowInput; }
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }

#define MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x13434B10)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x13434C20)
#define MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT__REGISTERPORTS_B__4_0_OFFSET UNITYSDK_OFFSET(0x13434C60)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LD_RegistChallengeToGameContext_TypeDefinitionIndex = 75161;

	class LD_RegistChallengeToGameContext : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::ValueInput_1<::MoleMole::FlowCanvas::Nodes::ChallengeQuestType>* ChallengeQuestType; // 0xA8
		::FlowCanvas::FlowInput* inFlow; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Int32>* ChallengeID; // 0xB8
		::FlowCanvas::FlowOutput* outFlow; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void _RegisterPorts_b__4_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LD_REGISTCHALLENGETOGAMECONTEXT__REGISTERPORTS_B__4_0_OFFSET))(this, f);
		}
	};
}
