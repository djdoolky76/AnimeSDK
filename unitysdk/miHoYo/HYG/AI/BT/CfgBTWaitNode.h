#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_ISRANDOM_OFFSET UNITYSDK_OFFSET(0xAD17540)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_MAXWAITTIME_OFFSET UNITYSDK_OFFSET(0xAD17400)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_MINWAITTIME_OFFSET UNITYSDK_OFFSET(0xAD17420)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_WAITTIME_OFFSET UNITYSDK_OFFSET(0xAD17410)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD17450)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAD17560)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD17430)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD17440)
#define MIHOYO_HYG_AI_BT_CFGBTWAITNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xAD17550)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTWaitNode_TypeDefinitionIndex = 4969;

	class CfgBTWaitNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::System::Single _waitTime; // 0x60
		::System::Boolean _isRandom; // 0x64
		::System::Byte _padding0[0x3];
		::System::Single _minWaitTime; // 0x68
		::System::Single _maxWaitTime; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE__CTOR_OFFSET))(this);
		}

		::System::Single get_MaxWaitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_MAXWAITTIME_OFFSET))(this);
		}

		::System::Single get_WaitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_WAITTIME_OFFSET))(this);
		}

		::System::Single get_MinWaitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_MINWAITTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean get_IsRandom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_GET_ISRANDOM_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTWAITNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
