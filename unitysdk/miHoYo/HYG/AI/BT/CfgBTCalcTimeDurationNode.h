#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_GET_TARGETTIMESTAMPGETTER_OFFSET UNITYSDK_OFFSET(0x8971600)
#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89713B0)
#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x89714D0)
#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x8971390)
#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8971380)
#define MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0x89713A0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTCalcTimeDurationNode_TypeDefinitionIndex = 19925;

	class CfgBTCalcTimeDurationNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _targetTimeStampGetter; // 0x60
		::miHoYo::HYG::DataSharing::BlackboardSelectKey durationKey; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* get_TargetTimeStampGetter()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCALCTIMEDURATIONNODE_GET_TARGETTIMESTAMPGETTER_OFFSET))(this);
		}
	};
}
