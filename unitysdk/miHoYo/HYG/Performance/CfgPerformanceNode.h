#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0xBBECF80)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xBBE4C00)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_GET_RUNTIMENODE_OFFSET UNITYSDK_OFFSET(0xBBED020)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBE4310)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xBBE4AB0)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_SET_RUNTIMENODE_OFFSET UNITYSDK_OFFSET(0xBBED040)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE4220)
#define MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBED030)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgPerformanceNode_TypeDefinitionIndex = 10327;

	class CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::RuntimePerformNode* _RuntimeNode_k__BackingField; // 0x60
		::System::UInt32 nodeId; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE__CTOR_OFFSET))(this);
		}

		::System::Void BuildConfigVar()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_BUILDCONFIGVAR_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* get_RuntimeNode()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_GET_RUNTIMENODE_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void set_RuntimeNode(::miHoYo::HYG::Performance::RuntimePerformNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::RuntimePerformNode*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_SET_RUNTIMENODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGPERFORMANCENODE_CREATERUNTIME_OFFSET))(this);
		}
	};
}
