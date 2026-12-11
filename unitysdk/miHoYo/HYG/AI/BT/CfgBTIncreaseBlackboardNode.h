#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_GET_BLACKBOARDKEY_OFFSET UNITYSDK_OFFSET(0xBB39B90)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_GET_VALUEGETTER_OFFSET UNITYSDK_OFFSET(0xBB39CF0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB39BA0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBB39D00)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB39CC0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB39CE0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBB39CD0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTIncreaseBlackboardNode_TypeDefinitionIndex = 9975;

	class CfgBTIncreaseBlackboardNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar* _valueGetter; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _blackboardKey; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_BlackboardKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_GET_BLACKBOARDKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::IConfigVar* get_ValueGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_GET_VALUEGETTER_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEBLACKBOARDNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
