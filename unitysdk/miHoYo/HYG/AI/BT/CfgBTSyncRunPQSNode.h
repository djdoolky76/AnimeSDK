#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTQueryNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD3268F0)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD3268D0)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3267B0)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD326900)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD326B30)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD326B20)
#define MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD3268E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSyncRunPQSNode_TypeDefinitionIndex = 18089;

	class CfgBTSyncRunPQSNode : public ::miHoYo::HYG::AI::BT::CfgBTQueryNode
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* queryConfig; // 0x78
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::BlackboardSelectKey get_Key()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardSelectKey(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_GET_CONFIGPATH_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSYNCRUNPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
