#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTBehaviourTreeNode.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class PointQueryConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::AI::BT { class NpcAtlPointAction; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xB2A8130)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_CREATEDEFAULTPQS_OFFSET UNITYSDK_OFFSET(0xB2A78D0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GETBRANCHES_OFFSET UNITYSDK_OFFSET(0xB2A7B90)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB2A8590)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xB2A7970)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GET_DEFAULTBRANCH_OFFSET UNITYSDK_OFFSET(0xB2A8D70)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A86A0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB2A88C0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB2A7CB0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xB2A7980)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_SET_DEFAULTBRANCH_OFFSET UNITYSDK_OFFSET(0xB2A8580)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_TRYVALIDATE_OFFSET UNITYSDK_OFFSET(0xB2A8250)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A7680)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB2A8240)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A7CA0)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB2A7960)
#define MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB2A8120)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSelectATLAndPointNode_TypeDefinitionIndex = 6940;

	class CfgBTSelectATLAndPointNode : public ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode
	{
	public:
		// static const ::System::String* DefaultPqsPath; // 0x0
		// static const ::System::Int32 DefaultChildSlot = -0x1; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::NpcAtlPointAction*>* actions; // 0x60
		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* _branches; // 0x68
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _default; // 0x70
		::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* pqs; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* npcEntity; // 0x80
		::System::Boolean enableDispersion; // 0x88
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* dispersionLevel; // 0x90
		::miHoYo::HYG::DataSharing::BlackboardSelectKey selectedAtlKey; // 0x98
		::miHoYo::HYG::DataSharing::BlackboardSelectKey selectedPointKey; // 0xA8
		::System::Int32 maxRetryCount; // 0xB8
		::System::Boolean withoutReplacement; // 0xBC
		::System::Byte _padding1[0x3];
		::System::Single queryTimeoutSeconds; // 0xC0
		::System::Byte _padding2[0x4];
		::miHoYo::HYG::DataSharing::BbVarParams* pqsParameters; // 0xC8
		::Il2CppArray<::System::Int32>* _childrenIndex; // 0xD0
		::Il2CppArray<::System::Int32>* _childSlots; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		static ::miHoYo::HYG::AI::BT::NpcAtlPointAction* CreateAction()
		{
			return ((::miHoYo::HYG::AI::BT::NpcAtlPointAction*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_CREATEACTION_OFFSET))();
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Boolean TryValidate(::System::String*& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_TRYVALIDATE_OFFSET))(this, BF2D9C596B514F72);
		}

		::System::Void set_DefaultBranch(::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_SET_DEFAULTBRANCH_OFFSET))(this, E195662459BB85EA);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* GetBranches()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GETBRANCHES_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_DefaultBranch()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_GET_DEFAULTBRANCH_OFFSET))(this);
		}

		static ::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>* CreateDefaultPqs()
		{
			return ((::miHoYo::JsonPicker_1<::miHoYo::HYG::PointQueryConfig*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSELECTATLANDPOINTNODE_CREATEDEFAULTPQS_OFFSET))();
		}
	};
}
