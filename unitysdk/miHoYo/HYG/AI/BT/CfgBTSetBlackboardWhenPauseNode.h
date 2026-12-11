#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }

#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_GET_TARGETKEY_OFFSET UNITYSDK_OFFSET(0xC055540)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_GET_VALUEVARGETTER_OFFSET UNITYSDK_OFFSET(0xC0553D0)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC055400)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC055560)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC055550)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0553E0)
#define MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC0553F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSetBlackboardWhenPauseNode_TypeDefinitionIndex = 11338;

	class CfgBTSetBlackboardWhenPauseNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _targetKey; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar* _valueVarGetter; // 0x70
		::miHoYo::HYG::PauseReason pauseReason; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar* get_ValueVarGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_GET_VALUEVARGETTER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_TargetKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_GET_TARGETKEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSETBLACKBOARDWHENPAUSENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
