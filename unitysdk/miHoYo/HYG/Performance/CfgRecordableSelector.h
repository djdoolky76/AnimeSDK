#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RecordableSelectorItem; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC2075B0)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC207A30)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC207810)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC207930)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC207730)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC207C20)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC207B40)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xC2075A0)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xC207C00)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC207A10)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xC207A20)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xC207BF0)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xC207C10)
#define MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___N__0_OFFSET UNITYSDK_OFFSET(0xC207720)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgRecordableSelector_TypeDefinitionIndex = 11976;

	class CfgRecordableSelector : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Performance::CfgPerformanceNode*>* branches; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::RecordableSelectorItem*>* selectors; // 0x78
		::Il2CppArray<::System::Int32>* branchesIndex; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___N__0_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGRECORDABLESELECTOR_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}
	};
}
