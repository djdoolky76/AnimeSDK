#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::Performance { class DialogCfg; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xADB9B30)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xADBA2B0)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADBA120)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xADB9E80)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xADB9D50)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xADB9F80)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xADB9C70)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xADB9F60)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xADBA3C0)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADB9E70)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xADB9F70)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xADB9D30)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xADBA2A0)
#define MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___N__0_OFFSET UNITYSDK_OFFSET(0xADB9D40)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgDialogGroup_TypeDefinitionIndex = 5207;

	class CfgDialogGroup : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x70
		::miHoYo::HYG::PositionInfo* positionInfo; // 0x78
		::System::String* textGroupId; // 0x80
		::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::DialogCfg*>* dialogs; // 0x88
		::System::Boolean banPT; // 0x90
		::System::Boolean useFixedDialogGroup; // 0x91
		::System::Byte _padding0[0x2];
		::System::UInt32 fixedDialogGroupId; // 0x94
		::System::Int32 outputIndex; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___N__0_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_ONFROMJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGDIALOGGROUP___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}
	};
}
