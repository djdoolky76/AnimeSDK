#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/miHoYo/HYG/Performance/DynamicChoiceType.h"
#include "unitysdk/miHoYo/HYG/Performance/OptionPanelStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class CfgChoiceInfo; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xD32A1B0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xD32A070)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD329E00)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xD32A2B0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xD329CD0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xD3297B0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xD329BF0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xD329CB0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xD329CC0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD32A2A0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xD32A190)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xD32A180)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xD32A1A0)
#define MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___N__0_OFFSET UNITYSDK_OFFSET(0xD32A060)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgChoiceGroup_TypeDefinitionIndex = 18097;

	class CfgChoiceGroup : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* dynamicOut; // 0x70
		::System::String* textGroupId; // 0x78
		::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>* branches; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::CfgChoiceInfo*>* infos; // 0x88
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* selectTimes; // 0x90
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* avoidTagsNew; // 0x98
		::Il2CppArray<::System::Int32>* branchesIndex; // 0xA0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* selectTagCounts; // 0xA8
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* additionTagsNew; // 0xB0
		::miHoYo::HYG::Performance::OptionPanelStyle optionPanelStyle; // 0xB8
		::System::Boolean hideDialogContent; // 0xBC
		::System::Boolean showFavorTitle; // 0xBD
		::System::Boolean isShowOnlineBuyLimitInfo; // 0xBE
		::System::Boolean showFavorLockTips; // 0xBF
		::miHoYo::HYG::Performance::DynamicChoiceType dynamicType; // 0xC0
		::System::UInt32 choiceMaxIndex; // 0xC4
		::System::Int32 dynamicOutIndex; // 0xC8
		::System::Int32 textMaxIndex; // 0xCC
		::miHoYo::HYG::GameplayTags::GameplayTag parentTagNew; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP__CTOR_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGCHOICEGROUP_ONFROMJSON_OFFSET))(this);
		}
	};
}
