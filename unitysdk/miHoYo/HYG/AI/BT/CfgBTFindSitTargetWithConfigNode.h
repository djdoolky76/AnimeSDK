#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/AI/BT/ChooseSeatSlotType.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAA2F60)
#define MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBAA30E0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBAA32E0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBAA32F0)
#define MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xBAA32D0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTFindSitTargetWithConfigNode_TypeDefinitionIndex = 9783;

	class CfgBTFindSitTargetWithConfigNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::ChooseSeatSlotType type; // 0x60
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::System::UInt64>*>* seatsVar; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardSelectKey targetSeatKey; // 0x70
		::miHoYo::HYG::DataSharing::BlackboardSelectKey seatStandbyPosKey; // 0x80
		::miHoYo::HYG::DataSharing::BlackboardSelectKey seatSitPosKey; // 0x90
		::miHoYo::HYG::DataSharing::BlackboardSelectKey slotIdKey; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTFINDSITTARGETWITHCONFIGNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
