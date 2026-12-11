#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities::GameplayEvents { class CustomEventDataConfigVarWrapper; }

#define MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2E0F40)
#define MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD2E1090)
#define MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2E0F30)
#define MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD2E1070)
#define MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xD2E1080)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSendGameplayTagAndWaitAIResultNode_TypeDefinitionIndex = 17972;

	class CfgBTSendGameplayTagAndWaitAIResultNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* Target; // 0x60
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x68
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::GameplayEvents::CustomEventDataConfigVarWrapper* customEventDataWrapper; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSENDGAMEPLAYTAGANDWAITAIRESULTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
