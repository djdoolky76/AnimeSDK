#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_Types_LLMActionState.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFDDE30)
#define MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBFDDF70)
#define MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBFDDE20)
#define MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFDDF60)
#define MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBFDDF50)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTLLMReportDecisionNode_TypeDefinitionIndex = 1258;

	class CfgBTLLMReportDecisionNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::Proto::LlmaiDecisionStateReq_Types_LLMActionState state; // 0x60
		::System::Byte _padding0[0x4];
		::System::String* log; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTLLMREPORTDECISIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
