#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/AIPerceptionDetectorRangeType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8562540)
#define MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x85626A0)
#define MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x85624A0)
#define MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8562490)
#define MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x8562480)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPhyDetectorNode_TypeDefinitionIndex = 3;

	class CfgBTPhyDetectorNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::AIPerceptionDetectorRangeType RangeType; // 0x70
		::System::Boolean IsListenEnter; // 0x74
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* HasAnyTags; // 0x78
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BlockedTags; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey EntityKey; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPHYDETECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
