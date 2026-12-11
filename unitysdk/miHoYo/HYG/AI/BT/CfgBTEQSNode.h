#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTQueryNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class EntityQueryConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xBC43F70)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xBC43F50)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC43FA0)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBC440C0)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBC43F90)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBC442C0)
#define MIHOYO_HYG_AI_BT_CFGBTEQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBC43F60)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTEQSNode_TypeDefinitionIndex = 10359;

	class CfgBTEQSNode : public ::miHoYo::HYG::AI::BT::CfgBTQueryNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x78
		::miHoYo::JsonPicker_1<::miHoYo::HYG::EntityQueryConfig*>* queryConfig; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardSelectKey get_Key()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardSelectKey(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE_GET_KEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE_GET_CONFIGPATH_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTEQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
