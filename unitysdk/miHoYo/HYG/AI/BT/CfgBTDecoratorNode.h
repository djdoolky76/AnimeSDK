#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorBaseNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::AI::BT { class CfgBTBehaviourTreeNode; }

#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC2ACBC0)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_GET_CHILD_OFFSET UNITYSDK_OFFSET(0xC2ACA10)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2ACA40)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC2AC950)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC2AC820)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xC2ACB00)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xC2AC800)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC2AC940)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC2ACA20)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC2ACA30)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC2AC810)
#define MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___N__0_OFFSET UNITYSDK_OFFSET(0xC2AC7F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTDecoratorNode_TypeDefinitionIndex = 12155;

	class CfgBTDecoratorNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorBaseNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _child; // 0x60
		::System::Int32 _childIndex; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___N__0_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_Child()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_GET_CHILD_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTDECORATORNODE_GETCHILDREN_OFFSET))(this);
		}
	};
}
