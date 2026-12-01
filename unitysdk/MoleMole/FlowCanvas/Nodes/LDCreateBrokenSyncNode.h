#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace FlowCanvas { template <typename T> class ValueOutput_1; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_ONENTIYREADY_OFFSET UNITYSDK_OFFSET(0x1952FE10)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x1952F400)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_TRYCREATEBROKEN_OFFSET UNITYSDK_OFFSET(0x1952F570)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x195300A0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__REGISTERPORTS_B__6_0_OFFSET UNITYSDK_OFFSET(0x195300E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__REGISTERPORTS_B__6_1_OFFSET UNITYSDK_OFFSET(0x19530150)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDCreateBrokenSyncNode_TypeDefinitionIndex = 58932;

	class LDCreateBrokenSyncNode : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		::FlowCanvas::ValueInput_1<::System::String*>* anchorInput; // 0xA8
		::FlowCanvas::ValueInput_1<::System::Int32>* monsterIdInput; // 0xB0
		::MoleMole::Battle::Entity* monster; // 0xB8
		::FlowCanvas::ValueOutput_1<::MoleMole::Battle::Entity*>* entityOutput; // 0xC0
		::FlowCanvas::FlowOutput* output; // 0xC8
		::System::Boolean isWattingEntityReady; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__CTOR_OFFSET))(this);
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void TryCreateBroken(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_TRYCREATEBROKEN_OFFSET))(this, f);
		}

		::System::Void OnEntiyReady(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE_ONENTIYREADY_OFFSET))(this, entity);
		}

		::System::Void _RegisterPorts_b__6_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__REGISTERPORTS_B__6_0_OFFSET))(this, f);
		}

		::MoleMole::Battle::Entity* _RegisterPorts_b__6_1()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDCREATEBROKENSYNCNODE__REGISTERPORTS_B__6_1_OFFSET))(this);
		}
	};
}
