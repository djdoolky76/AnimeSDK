#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/DecoratorNode.h"

class F007DC6D2BF25E2A;
class F0BF4DB58B8CFAAD;
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_COOLDOWNNODE_GET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD183E60)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD183E70)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xD184110)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE_SET_REPDATA_OFFSET UNITYSDK_OFFSET(0xD1842A0)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE_UPDATE_OFFSET UNITYSDK_OFFSET(0xD183F20)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD1840A0)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE___IFIXBASEPROXY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xD184090)
#define MIHOYO_HYG_AI_BT_COOLDOWNNODE___IFIXBASEPROXY_ONCHILDRUN_OFFSET UNITYSDK_OFFSET(0xD183F10)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CoolDownNode_TypeDefinitionIndex = 17511;

	class CoolDownNode : public ::miHoYo::HYG::AI::BT::DecoratorNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* _coolDownVar; // 0x58
		::F0BF4DB58B8CFAAD* _mdData; // 0x60

		::System::Void _ctor(::miHoYo::HYG::AI::BT::BehaviourTreeNode* E2CEC2A6690E15E9, ::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* FF87A4583E0F104C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::System::Int32, ::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE__CTOR_OFFSET))(this, E2CEC2A6690E15E9, A49D34EC4D431153, FF87A4583E0F104C);
		}

		::F007DC6D2BF25E2A* get_RepData()
		{
			return ((::F007DC6D2BF25E2A*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE_GET_REPDATA_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult __iFixBaseProxy_OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* BB578268137759BE, ::miHoYo::HYG::AI::BT::BehaviourTreeResult E69A57FE9294A46A, ::System::Single F2529F2A3B190D25, ::System::Boolean& AB3BFA0B2253C364)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE___IFIXBASEPROXY_ONCHILDRUN_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult Update(::System::Single E137857F053F828C)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE_UPDATE_OFFSET))(this, E137857F053F828C);
		}

		::System::Void __iFixBaseProxy_Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE___IFIXBASEPROXY_INITIALIZE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult OnChildRun(::miHoYo::HYG::AI::BT::BehaviourTreeNode* FFBE49A82BA1ACC4, ::miHoYo::HYG::AI::BT::BehaviourTreeResult F60224A0BF10C6B4, ::System::Single E137857F053F828C, ::System::Boolean& E04ADE9B4A538C63)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID, ::miHoYo::HYG::AI::BT::BehaviourTreeNode*, ::miHoYo::HYG::AI::BT::BehaviourTreeResult, ::System::Single, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE_ONCHILDRUN_OFFSET))(this, FFBE49A82BA1ACC4, F60224A0BF10C6B4, E137857F053F828C, E04ADE9B4A538C63);
		}

		::System::Void set_RepData(::F007DC6D2BF25E2A* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::F007DC6D2BF25E2A*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_COOLDOWNNODE_SET_REPDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
