#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/SublineDecoratorNode.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class CfgBTPhyDetectorNode; }
namespace miHoYo::HYG::AI::BT { class PhyDetectorNode_EntityData; }

#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xC595B40)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC595830)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_ONTREEDESTROY_OFFSET UNITYSDK_OFFSET(0xC595EC0)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_TRIGGERCALLBACK_OFFSET UNITYSDK_OFFSET(0xC5953B0)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xC595BD0)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC595330)
#define MIHOYO_HYG_AI_BT_PHYDETECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC595320)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int PhyDetectorNode_TypeDefinitionIndex = 13268;

	class PhyDetectorNode : public ::miHoYo::HYG::AI::BT::SublineDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::PhyDetectorNode_EntityData* _currentEventData; // 0x68
		::System::Collections::Generic::Queue_1<::System::Object*>* _entityQueue; // 0x70
		::miHoYo::HYG::AI::BT::CfgBTPhyDetectorNode* _cfg; // 0x78
		::System::Int32 _triggerID; // 0x80
		::System::Boolean _isProcessingEvents; // 0x84
		::System::Boolean _hasReceivedEvent; // 0x85
		::System::Boolean _shouldBreakChild; // 0x86

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E72C15F04FA3CC05, ::miHoYo::HYG::AI::BT::CfgBTPhyDetectorNode* A9FF222B598023D1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::CfgBTPhyDetectorNode*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE__CTOR_OFFSET))(this, E72C15F04FA3CC05, A9FF222B598023D1, A49D34EC4D431153);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void TriggerCallback(::System::Boolean EDDF889F994184E8, ::System::UInt64 FACD45542242DFC4, ::System::Int32 FFAEB12303ABD84A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_TRIGGERCALLBACK_OFFSET))(this, EDDF889F994184E8, FACD45542242DFC4, FFAEB12303ABD84A);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_FINALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void OnTreeDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_PHYDETECTORNODE_ONTREEDESTROY_OFFSET))(this);
		}
	};
}
