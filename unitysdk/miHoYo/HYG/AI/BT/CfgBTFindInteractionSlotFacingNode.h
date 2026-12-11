#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/InteractionSlotPickMode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2D9C30)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD2D9DE0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2D9DD0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2D9F90)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD2D9DC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTFindInteractionSlotFacingNode_TypeDefinitionIndex = 17953;

	class CfgBTFindInteractionSlotFacingNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* Tag; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* TargetEntity; // 0x68
		::miHoYo::HYG::AI::BT::InteractionSlotPickMode PickMode; // 0x70
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* FaceTargetEntity; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* MaxFaceAngle; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotIdKey; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTIONSLOTFACINGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
