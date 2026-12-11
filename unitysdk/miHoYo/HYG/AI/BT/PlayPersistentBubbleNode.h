#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC511A10)
#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC511C10)
#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0xC511CB0)
#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC511E30)
#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC511E10)
#define MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC511E20)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PlayPersistentBubbleNode_TypeDefinitionIndex = 1377;

	class PlayPersistentBubbleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _bubbleIdGetter; // 0x58
		::System::Boolean _treeDestroyRegistered; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* ACFAE1AE31470091)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE__CTOR_OFFSET))(this, A49D34EC4D431153, ACFAE1AE31470091);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE_ONTREEDESTROY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PLAYPERSISTENTBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}
	};
}
