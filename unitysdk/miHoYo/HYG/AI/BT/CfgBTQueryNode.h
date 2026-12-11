#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/BT/CfgBTLeafNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { class BbVarParams; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCCFFCF0)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xCD00020)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xCCFFE00)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCFFAD0)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCCFFC30)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCCFFE30)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCFFF50)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCCFFE10)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCFFE20)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCD00030)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCD00010)
#define MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___N__0_OFFSET UNITYSDK_OFFSET(0xCCFFAC0)

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int CfgBTQueryNode_TypeDefinitionIndex = 16052;

	class CfgBTQueryNode : public ::miHoYo::HYG::AI::BT::CfgBTLeafNode
	{
	public:
		::miHoYo::HYG::AI::BT::CfgBTQueryNode* _next; // 0x60
		::miHoYo::HYG::DataSharing::BbVarParams* bbParams; // 0x68
		::System::Int32 _nextIndex; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::AI::BT::CfgBTQueryNode* get_Next()
		{
			return ((::miHoYo::HYG::AI::BT::CfgBTQueryNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GET_NEXT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BT_CFGBTQUERYNODE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}
	};
}
