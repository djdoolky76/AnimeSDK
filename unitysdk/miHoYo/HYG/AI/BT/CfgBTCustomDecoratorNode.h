#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorBaseNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI::BT { class CfgBTBehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAA5EDE0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GET_CHILD_OFFSET UNITYSDK_OFFSET(0xAA5EDB0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xAA5EDA0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA5ECD0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAA5EA70)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAA5EB70)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA5EEF0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAA5EDD0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAA5EDC0)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAA5EB50)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAA5EB60)
#define MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___N__0_OFFSET UNITYSDK_OFFSET(0xAA5ECC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTCustomDecoratorNode_TypeDefinitionIndex = 3886;

	class CfgBTCustomDecoratorNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorBaseNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _condition; // 0x60
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _child; // 0x68
		::System::Int32 _conditionIndex; // 0x70
		::System::Int32 _childIndex; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE__CTOR_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_Condition()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GET_CONDITION_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_Child()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GET_CHILD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTCUSTOMDECORATORNODE_GETCHILDREN_OFFSET))(this);
		}
	};
}
