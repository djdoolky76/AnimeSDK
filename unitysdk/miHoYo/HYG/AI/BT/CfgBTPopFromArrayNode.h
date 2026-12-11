#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_GET_POPFROMBB_OFFSET UNITYSDK_OFFSET(0xC354BA0)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_GET_SAVETOBB_OFFSET UNITYSDK_OFFSET(0xC354B90)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC354A50)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC354BD0)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC354BC0)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC354BB0)
#define MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC354A40)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTPopFromArrayNode_TypeDefinitionIndex = 12356;

	class CfgBTPopFromArrayNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _saveToBB; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _popFromBB; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* Index; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 get_SaveToBB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_GET_SAVETOBB_OFFSET))(this);
		}

		::System::UInt32 get_PopFromBB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_GET_POPFROMBB_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTPOPFROMARRAYNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
