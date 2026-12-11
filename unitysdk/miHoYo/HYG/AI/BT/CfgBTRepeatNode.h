#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/BehaviourTreeResult.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/RepeaterMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_REPEATCOUNT_OFFSET UNITYSDK_OFFSET(0xB3F0770)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_REPEATLIMIT_OFFSET UNITYSDK_OFFSET(0xB3F0760)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_UNTILRESULT_OFFSET UNITYSDK_OFFSET(0xB3F0730)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F0930)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB3F0790)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB3F0740)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3F0780)
#define MIHOYO_HYG_AI_BT_CFGBTREPEATNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB3F0920)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTRepeatNode_TypeDefinitionIndex = 7454;

	class CfgBTRepeatNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorNode
	{
	public:
		::miHoYo::HYG::AI::BT::RepeaterMode repeaterMode; // 0x70
		::System::Boolean isDynamic; // 0x74
		::System::Byte _padding0[0x3];
		::System::Int32 _repeatCount; // 0x78
		::System::Byte _padding1[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* targetRepeatCount; // 0x80
		::System::Int32 _repeatLimit; // 0x88
		::miHoYo::HYG::AI::BT::BehaviourTreeResult _untilResult; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeResult get_UntilResult()
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeResult(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_UNTILRESULT_OFFSET))(this);
		}

		::System::Int32 get_RepeatLimit()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_REPEATLIMIT_OFFSET))(this);
		}

		::System::Int32 get_RepeatCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_GET_REPEATCOUNT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTREPEATNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
