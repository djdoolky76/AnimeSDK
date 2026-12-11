#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB0009E0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB001200)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB001080)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB000E00)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB000F30)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xB000BC0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB000F10)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB0011F0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB0009D0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0011E0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB000BA0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB0011D0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xB000B90)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___N__0_OFFSET UNITYSDK_OFFSET(0xB000BB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformWatcher_TypeDefinitionIndex = 5859;

	class CfgPerformWatcher : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* failedOut; // 0x78
		::miHoYo::HYG::DataSharing::IConfigVar* configVarValue; // 0x80
		::miHoYo::HYG::WatcherKey key; // 0x88
		::System::Int32 failedOutIndex; // 0xA0
		::System::Int32 outputIndex; // 0xA4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___N__0_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMWATCHER_GETCHILDREN_OFFSET))(this);
		}
	};
}
