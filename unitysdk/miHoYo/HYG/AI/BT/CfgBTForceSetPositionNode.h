#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_GET_TARGETPOINTGETTER_OFFSET UNITYSDK_OFFSET(0xB622EB0)
#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB622C90)
#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB622D90)
#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB622EC0)
#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB622C70)
#define MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB622C80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTForceSetPositionNode_TypeDefinitionIndex = 8244;

	class CfgBTForceSetPositionNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _targetPointGetter; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* get_TargetPointGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFORCESETPOSITIONNODE_GET_TARGETPOINTGETTER_OFFSET))(this);
		}
	};
}
