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

#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xA6BE4B0)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA6BE4A0)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6BE160)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA6BE280)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6BE480)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6BE490)
#define MIHOYO_HYG_AI_BT_CFGBTPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA6BE4D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPQSNode_TypeDefinitionIndex = 25678;

	class CfgBTPQSNode : public ::miHoYo::HYG::AI::BT::CfgBTQueryNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey key; // 0x78
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* queryConfig; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::BlackboardSelectKey get_Key()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardSelectKey(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE_GET_KEY_OFFSET))(this);
		}

		::System::String* get_ConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE_GET_CONFIGPATH_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPQSNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}
	};
}
