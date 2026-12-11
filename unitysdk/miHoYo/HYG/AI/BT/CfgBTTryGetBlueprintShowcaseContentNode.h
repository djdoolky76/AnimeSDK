#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_ATLTAGKEY_OFFSET UNITYSDK_OFFSET(0xC565430)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_BUBBLEGROUPIDKEY_OFFSET UNITYSDK_OFFSET(0xC565420)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0xC565410)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xC565710)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5655C0)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC565450)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC565440)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC5655B0)
#define MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC565400)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTTryGetBlueprintShowcaseContentNode_TypeDefinitionIndex = 13190;

	class CfgBTTryGetBlueprintShowcaseContentNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x60
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x68
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _bubbleGroupIdKey; // 0x70
		::miHoYo::HYG::DataSharing::BlackboardSelectKey _atlTagKey; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* __iFixBaseProxy_ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* BB578268137759BE)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_PROTECTEDBUILD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* get_EntityGuid()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt32 get_BubbleGroupIdKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_BUBBLEGROUPIDKEY_OFFSET))(this);
		}

		::System::UInt32 get_AtlTagKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_ATLTAGKEY_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* get_NpcId()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTTRYGETBLUEPRINTSHOWCASECONTENTNODE_GET_NPCID_OFFSET))(this);
		}
	};
}
