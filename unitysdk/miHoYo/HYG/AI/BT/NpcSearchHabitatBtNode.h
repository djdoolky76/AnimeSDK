#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ActionNode.h"

namespace Proto { class NpcSearchHabitatRsp; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTNpcSearchHabitatNode; }

#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_FINALIZE_OFFSET UNITYSDK_OFFSET(0xCBCFEC0)
#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_GET_ONRSP_OFFSET UNITYSDK_OFFSET(0xCBCFB30)
#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCBCFBA0)
#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_ONRSPIMPL_OFFSET UNITYSDK_OFFSET(0xCBCFFB0)
#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBCFB00)
#define MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCBCFFA0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcSearchHabitatBtNode_TypeDefinitionIndex = 15607;

	class NpcSearchHabitatBtNode : public ::miHoYo::HYG::AI::BT::ActionNode
	{
	public:
		::System::Action_1<::Proto::NpcSearchHabitatRsp*>* _onRsp; // 0x58
		::miHoYo::HYG::AI::BT::CfgBTNpcSearchHabitatNode* _cfg; // 0x60
		::System::UInt32 _pendingRpcId; // 0x68

		::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::AI::BT::CfgBTNpcSearchHabitatNode* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::AI::BT::CfgBTNpcSearchHabitatNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE__CTOR_OFFSET))(this, A49D34EC4D431153, A9FF222B598023D1);
		}

		::System::Action_1<::Proto::NpcSearchHabitatRsp*>* get_OnRsp()
		{
			return ((::System::Action_1<::Proto::NpcSearchHabitatRsp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_GET_ONRSP_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_INITIALIZE_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_FINALIZE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::System::Void OnRspImpl(::Proto::NpcSearchHabitatRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSearchHabitatRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_NPCSEARCHHABITATBTNODE_ONRSPIMPL_OFFSET))(this, B211F7802949BF11);
		}
	};
}
