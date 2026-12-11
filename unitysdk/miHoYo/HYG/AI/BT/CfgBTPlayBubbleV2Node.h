#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA77F780)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA77F8F0)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA77F8E0)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA77F770)
#define MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA77F760)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPlayBubbleV2Node_TypeDefinitionIndex = 2953;

	class CfgBTPlayBubbleV2Node : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* bubbleIdGetter; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* successRateGetter; // 0x68
		::System::Boolean hasIntervalTime; // 0x70
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* intervalTimeGetter; // 0x78
		::miHoYo::HYG::DataSharing::BlackboardSelectKey lastPlayedTimeKey; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPLAYBUBBLEV2NODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
