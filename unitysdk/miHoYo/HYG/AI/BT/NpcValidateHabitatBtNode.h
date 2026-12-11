#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace Proto { class NpcValidateHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTNpcValidateHabitatNode; }

#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xA71A610)
#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_GET_ONRSP_OFFSET UNITYSDK_OFFSET(0xA71A3F0)
#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA71A6F0)
#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_ONRSPIMPL_OFFSET UNITYSDK_OFFSET(0xA71A460)
#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA71A5E0)
#define MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xA71A9B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcValidateHabitatBtNode_TypeDefinitionIndex = 25868;

	class NpcValidateHabitatBtNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_1<::Proto::NpcValidateHabitatRsp*>* _onRsp; // 0x58
		::miHoYo::HYG::AI::BT::CfgBTNpcValidateHabitatNode* _cfg; // 0x60
		::System::UInt32 _pendingRpcId; // 0x68

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTNpcValidateHabitatNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTNpcValidateHabitatNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Action_1<::Proto::NpcValidateHabitatRsp*>* get_OnRsp()
		{
			return ((::System::Action_1<::Proto::NpcValidateHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_GET_ONRSP_OFFSET))(this);
		}

		::System::Void OnRspImpl(::Proto::NpcValidateHabitatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcValidateHabitatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_ONRSPIMPL_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCVALIDATEHABITATBTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}
	};
}
