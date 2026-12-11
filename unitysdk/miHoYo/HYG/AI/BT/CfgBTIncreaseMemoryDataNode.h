#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_GET_ISTRIGGERONPAUSE_OFFSET UNITYSDK_OFFSET(0xBD512D0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_GET_VALUEGETTER_OFFSET UNITYSDK_OFFSET(0xBD51450)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD51460)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBD51310)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBD512E0)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD51300)
#define MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBD512F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTIncreaseMemoryDataNode_TypeDefinitionIndex = 10621;

	class CfgBTIncreaseMemoryDataNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x60
		::System::Byte _padding0[0x4];
		::System::UInt64 memoryKey; // 0x68
		::System::Boolean _isTriggerOnPause; // 0x70
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _valueGetter; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTriggerOnPause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_GET_ISTRIGGERONPAUSE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* get_ValueGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_GET_VALUEGETTER_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTINCREASEMEMORYDATANODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
