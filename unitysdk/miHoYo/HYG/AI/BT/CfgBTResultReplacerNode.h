#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_GET_FROMFAILURE_OFFSET UNITYSDK_OFFSET(0xAD79120)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_GET_FROMSUCCESS_OFFSET UNITYSDK_OFFSET(0xAD79150)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD79000)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAD78D90)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD78D80)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD79130)
#define MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAD79140)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTResultReplacerNode_TypeDefinitionIndex = 5080;

	class CfgBTResultReplacerNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _fromSuccess; // 0x70
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _fromFailure; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_FromFailure()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_GET_FROMFAILURE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_FromSuccess()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTRESULTREPLACERNODE_GET_FROMSUCCESS_OFFSET))(this);
		}
	};
}
