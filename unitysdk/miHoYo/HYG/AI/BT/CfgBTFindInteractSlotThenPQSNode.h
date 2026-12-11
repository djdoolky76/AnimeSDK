#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/Priority.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xAB39160)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB39350)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAB39180)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB39290)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB39340)
#define MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAB39170)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTFindInteractSlotThenPQSNode_TypeDefinitionIndex = 4201;

	class CfgBTFindInteractSlotThenPQSNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* TargetEntity; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* NearToPreferencePoint; // 0x68
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* InteractTag; // 0x70
		::miHoYo::HYG::AI::BT::Priority Priority; // 0x78
		::System::Byte _padding0[0x4];
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* PQSConfigAsset; // 0x80
		::miHoYo::HYG::DataSharing::BbVarParams* bbParams; // 0x88
		::miHoYo::HYG::DataSharing::BlackboardSelectKey InteractTagKey; // 0x90
		::miHoYo::HYG::DataSharing::BlackboardSelectKey SlotIdKey; // 0xA0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetPositionKey; // 0xB0
		::miHoYo::HYG::DataSharing::BlackboardSelectKey TargetDirectionKey; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDINTERACTSLOTTHENPQSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
