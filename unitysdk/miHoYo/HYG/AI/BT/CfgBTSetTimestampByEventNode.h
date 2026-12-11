#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xC878C20)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_GET_TARGETKEY_OFFSET UNITYSDK_OFFSET(0xC878D60)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC878DA0)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC878C30)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC878D70)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC878D90)
#define MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC878D80)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSetTimestampByEventNode_TypeDefinitionIndex = 14605;

	class CfgBTSetTimestampByEventNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Int32 _eventId; // 0x60
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetKey; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE__CTOR_OFFSET))(this);
		}

		::System::Int32 get_EventId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_GET_EVENTID_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_TargetKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETTIMESTAMPBYEVENTNODE_GET_TARGETKEY_OFFSET))(this);
		}
	};
}
