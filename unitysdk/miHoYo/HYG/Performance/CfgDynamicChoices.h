#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DynamicChoiceInfo; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xD3DD710)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xD3DDF00)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3DD800)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xD3DD980)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xD3DDE10)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xD3DDA90)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES__CTOR_OFFSET UNITYSDK_OFFSET(0xD3DD650)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xD3DDEF0)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xD3DDA70)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3DD970)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xD3DDA60)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xD3DD960)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xD3DDA80)
#define MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___N__0_OFFSET UNITYSDK_OFFSET(0xD3DD700)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgDynamicChoices_TypeDefinitionIndex = 18335;

	class CfgDynamicChoices : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DynamicChoiceInfo*>* choices; // 0x70
		::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>* branches; // 0x78
		::System::String* textGroupId; // 0x80
		::Il2CppArray<::System::Int32>* branchesIndex; // 0x88
		::System::UInt32 choiceMaxIndex; // 0x90
		::System::Int32 textMaxIndex; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDYNAMICCHOICES_GETCHILDREN_OFFSET))(this);
		}
	};
}
