#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC809B30)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC8099C0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8099B0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC8099A0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC809C70)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTFindInteractionSlotNode_TypeDefinitionIndex = 14403;

	class CfgBTFindInteractionSlotNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* Tag; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* TargetEntity; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotIdKey; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}
	};
}
