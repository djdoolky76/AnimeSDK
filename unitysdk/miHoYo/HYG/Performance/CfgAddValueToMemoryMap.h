#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { class IConfigVar; }
namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVar_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB4A1240)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB4A1110)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4A1330)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB4A0EF0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB4A0FF0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xB4A14D0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xB4A0ED0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xB4A14C0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xB4A1230)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4A14B0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xB4A0EC0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xB4A1320)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xB4A0FE0)
#define MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___N__0_OFFSET UNITYSDK_OFFSET(0xB4A1220)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgAddValueToMemoryMap_TypeDefinitionIndex = 7563;

	class CfgAddValueToMemoryMap : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* memoryTimeGetter; // 0x70
		::miHoYo::HYG::DataSharing::IConfigVar* valueVarGetter; // 0x78
		::miHoYo::HYG::DataSharing::ConfigVar_1<::System::Int32>* dynamicId; // 0x80
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x88
		::System::Boolean useDynamicId; // 0x90
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x94
		::System::UInt64 memoryKey; // 0x98
		::System::Int32 outputIndex; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGADDVALUETOMEMORYMAP_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}
	};
}
