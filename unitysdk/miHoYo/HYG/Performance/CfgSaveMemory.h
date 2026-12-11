#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/miHoYo/HYG/Performance/MemoryOperateType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xAC5B140)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAC5AA70)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5AB90)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAC5AD50)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAC5AE40)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xAC5AF90)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5AF60)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xAC5AA60)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xAC5AB80)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC5AF80)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xAC5AD30)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xAC5B220)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xAC5AD40)
#define MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___N__0_OFFSET UNITYSDK_OFFSET(0xAC5AA50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgSaveMemory_TypeDefinitionIndex = 4676;

	class CfgSaveMemory : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVar_1<::System::Int32>* dynamicId; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar* configVarValue; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x80
		::System::UInt64 memoryKey; // 0x88
		::System::UInt64 memoryTime; // 0x90
		::System::Boolean useDynamicId; // 0x98
		::System::Boolean isNpc; // 0x99
		::System::Boolean useConfigVarAsNewValue; // 0x9A
		::System::Byte _padding0[0x1];
		::System::Int32 outputIndex; // 0x9C
		::miHoYo::HYG::Performance::MemoryOperateType operateType; // 0xA0
		::System::Int32 newValue; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___N__0_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGSAVEMEMORY___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}
	};
}
