#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E30CB0)
#define MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E30B70)
#define MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8E30B60)
#define MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E30E00)
#define MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8E30B50)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTChangeNavigationDestinationNode_TypeDefinitionIndex = 21494;

	class CfgBTChangeNavigationDestinationNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* OriginPosition; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* TargetPosition; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* ArrivedRange; // 0x70
		::miHoYo::HYG::Entities::NewMoveCmdType MoveType; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCHANGENAVIGATIONDESTINATIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
