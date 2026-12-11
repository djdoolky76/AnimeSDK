#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTDecoratorBaseNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeNode; }
namespace miHoYo::HYG::AI::BT { class BtCreateContext; }
namespace miHoYo::HYG::AI::BT { class CfgBTBehaviourTreeNode; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCBE4680)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0xCBE4B90)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_DEFAULTRES_OFFSET UNITYSDK_OFFSET(0xCBE4660)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_FALSE_OFFSET UNITYSDK_OFFSET(0xCBE4BA0)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_TRUE_OFFSET UNITYSDK_OFFSET(0xCBE4670)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE4A50)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCBE4570)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCBE4900)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_PROTECTEDBUILD_OFFSET UNITYSDK_OFFSET(0xCBE4790)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4BB0)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCBE4650)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBE4550)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCBE4B80)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCBE4560)
#define MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___N__0_OFFSET UNITYSDK_OFFSET(0xCBE48F0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTSimpleIfElseNode_TypeDefinitionIndex = 15646;

	class CfgBTSimpleIfElseNode : public ::miHoYo::HYG::AI::BT::CfgBTDecoratorBaseNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _condition; // 0x60
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _true; // 0x68
		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* _false; // 0x70
		::System::Boolean _defaultRes; // 0x78
		::System::Byte _padding0[0x3];
		::System::Int32 _trueIndex; // 0x7C
		::System::Int32 _falseIndex; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Boolean get_DefaultRes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_DEFAULTRES_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_True()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_TRUE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::BehaviourTreeNode* ProtectedBuild(::miHoYo::HYG::AI::BT::BtCreateContext* B3A520062982CAA4)
		{
			return ((::miHoYo::HYG::AI::BT::BehaviourTreeNode*(*)(::PVOID, ::miHoYo::HYG::AI::BT::BtCreateContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_PROTECTEDBUILD_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___N__0_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* get_Condition()
		{
			return ((::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_CONDITION_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode* get_False()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTBehaviourTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTSIMPLEIFELSENODE_GET_FALSE_OFFSET))(this);
		}
	};
}
