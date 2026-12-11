#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTBehaviourTreeNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::AI::BT { class NpcDispersionBranch; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_CREATEBRANCH_OFFSET UNITYSDK_OFFSET(0xA6DA100)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GETBRANCHES_OFFSET UNITYSDK_OFFSET(0xA6D9B70)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6D9650)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GET_DEFAULTBRANCH_OFFSET UNITYSDK_OFFSET(0xA6D9C80)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6DA950)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA6DA200)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA6D9C90)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xA6D9770)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_SET_DEFAULTBRANCH_OFFSET UNITYSDK_OFFSET(0xA6D9760)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA6DA870)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xA6DA1F0)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6DA0D0)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xA6DA0E0)
#define MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xA6DA0F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTNpcDispersionSelectorNode_TypeDefinitionIndex = 25728;

	class CfgBTNpcDispersionSelectorNode : public ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode
	{
	public:
		// static const ::System::Int32 DefaultChildSlot = -0x1; // 0x0
		::System::Boolean fixRoute; // 0x60
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>* dispersionLevel; // 0x68
		::System::Int32 maxRetryCount; // 0x70
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::NpcDispersionBranch*>* branches; // 0x78
		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* _branches; // 0x80
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _default; // 0x88
		::Il2CppArray<::System::Int32>* _childrenIndex; // 0x90
		::Il2CppArray<::System::Int32>* _childSlots; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Void set_DefaultBranch(::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_SET_DEFAULTBRANCH_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_DefaultBranch()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GET_DEFAULTBRANCH_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		static ::miHoYo::HYG::AI::BT::NpcDispersionBranch* CreateBranch()
		{
			return ((::miHoYo::HYG::AI::BT::NpcDispersionBranch*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_CREATEBRANCH_OFFSET))();
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_ONFROMJSON_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* GetBranches()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_GETBRANCHES_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTNPCDISPERSIONSELECTORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
