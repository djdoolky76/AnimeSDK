#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTBehaviourTreeNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }

#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_BUILDCHILDREN_OFFSET UNITYSDK_OFFSET(0xB3145C0)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB314920)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0xB3145B0)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3144A0)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB314A40)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB314800)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_SETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB314750)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xB314900)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB314A30)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB314910)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB3145A0)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB3148F0)
#define MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___N__0_OFFSET UNITYSDK_OFFSET(0xB3148E0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTCompositeNode_TypeDefinitionIndex = 7137;

	class CfgBTCompositeNode : public ::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* _children; // 0x60
		::Il2CppArray<::System::Int32>* _childrenIndex; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* get_Children()
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_GET_CHILDREN_OFFSET))(this);
		}

		::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>* BuildChildren(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::Il2CppArray<::miHoYo::HYG::AI::BT::BehaviourTreeNode*>*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_BUILDCHILDREN_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Void SetChildren(::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>* E72C15F04FA3CC05)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_SETCHILDREN_OFFSET))(this, E72C15F04FA3CC05);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCOMPOSITENODE_ONFROMJSON_OFFSET))(this);
		}
	};
}
