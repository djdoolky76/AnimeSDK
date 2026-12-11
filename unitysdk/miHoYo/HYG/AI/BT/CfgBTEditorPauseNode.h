#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x8EB91A0)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x8EB9180)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8EB9330)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8EB91C0)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8EB9310)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8EB9190)
#define MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8EB91B0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTEditorPauseNode_TypeDefinitionIndex = 21700;

	class CfgBTEditorPauseNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x70
		::System::Boolean _active; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* get_Condition()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_GET_CONDITION_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_GET_ACTIVE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEDITORPAUSENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
