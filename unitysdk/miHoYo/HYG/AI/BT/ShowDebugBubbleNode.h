#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8E8A420)
#define MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8E8A370)
#define MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E8A330)
#define MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8E8A320)
#define MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x8E8A410)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ShowDebugBubbleNode_TypeDefinitionIndex = 21650;

	class ShowDebugBubbleNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* _bubbleText; // 0x58
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _duration; // 0x60

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>* B574BC98C41FD1CD, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* AFD5C6E23FE127FA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::String*>*, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE__CTOR_OFFSET))(this, A49D34EC4D431153, B574BC98C41FD1CD, AFD5C6E23FE127FA);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE___IFIXBASEPROXY_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_SHOWDEBUGBUBBLENODE_INITIALIZE_OFFSET))(this);
		}
	};
}
