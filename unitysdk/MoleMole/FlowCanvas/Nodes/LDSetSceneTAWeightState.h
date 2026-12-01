#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlowCanvas/Nodes/FlowControlNode.h"
#include "unitysdk/FlowCanvas/Flow.h"

class INapLevel_CommonStateChangeEffect;
namespace FlowCanvas { class FlowInput; }
namespace FlowCanvas { class FlowOutput; }
namespace FlowCanvas { template <typename T> class ValueInput_1; }
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_BEGIN_OFFSET UNITYSDK_OFFSET(0x1B928B40)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_COLLECTEFFECTS_OFFSET UNITYSDK_OFFSET(0x1B929230)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_REGISTERPORTS_OFFSET UNITYSDK_OFFSET(0x1B9289E0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B9294F0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B9294B0)
#define MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__REGISTERPORTS_B__7_0_OFFSET UNITYSDK_OFFSET(0x1B929580)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int LDSetSceneTAWeightState_TypeDefinitionIndex = 39775;

	class LDSetSceneTAWeightState : public ::FlowCanvas::Nodes::FlowControlNode
	{
	public:
		static ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>** StaticGet__tempEffects()
		{
			return (::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>**)Il2CppClass::FromTypeDefinitionIndex(LDSetSceneTAWeightState_TypeDefinitionIndex)->GetStaticField(0x54420);
		}
		::FlowCanvas::FlowOutput* output; // 0xA8
		::FlowCanvas::ValueInput_1<::MoleMole::Battle::Entity*>* sceneObject; // 0xB0
		::FlowCanvas::ValueInput_1<::System::Int32>* intState; // 0xB8
		::FlowCanvas::ValueInput_1<::System::Boolean>* isIntState; // 0xC0
		::FlowCanvas::FlowInput* input; // 0xC8
		::FlowCanvas::ValueInput_1<::System::String*>* strState; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__CCTOR_OFFSET))();
		}

		::System::Void RegisterPorts()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_REGISTERPORTS_OFFSET))(this);
		}

		::System::Void Begin(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_BEGIN_OFFSET))(this, f);
		}

		static ::System::Void CollectEffects(::UnityEngine::Transform* root, ::System::Int32 currentDepth, ::System::Int32 maxDepth, ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>* results)
		{
			return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::INapLevel_CommonStateChangeEffect*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE_COLLECTEFFECTS_OFFSET))(root, currentDepth, maxDepth, results);
		}

		::System::Void _RegisterPorts_b__7_0(::FlowCanvas::Flow f)
		{
			return ((::System::Void(*)(::PVOID, ::FlowCanvas::Flow))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_LDSETSCENETAWEIGHTSTATE__REGISTERPORTS_B__7_0_OFFSET))(this, f);
		}
	};
}
