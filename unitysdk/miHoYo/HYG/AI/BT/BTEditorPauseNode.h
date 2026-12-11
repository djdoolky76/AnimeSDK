#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x894E430)
#define MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x894E310)
#define MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x894E3F0)
#define MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x894E420)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BTEditorPauseNode_TypeDefinitionIndex = 19846;

	class BTEditorPauseNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x68
		::System::Boolean active; // 0x70
		::System::Boolean _isPausing; // 0x71

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153, ::System::Boolean A28AE8E25EF04884, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::System::Boolean, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153, A28AE8E25EF04884, FB8DE5CB89BC8E69);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_BTEDITORPAUSENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
