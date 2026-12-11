#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x8817020)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8817550)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8817110)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x8816F20)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x8817270)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0x8817390)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT__CTOR_OFFSET UNITYSDK_OFFSET(0x8816DE0)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0x8817670)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0x8817660)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8816DD0)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0x8816DC0)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0x8817540)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0x8817010)
#define MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___N__0_OFFSET UNITYSDK_OFFSET(0x8817100)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgExecuteCmdWait_TypeDefinitionIndex = 19295;

	class CfgExecuteCmdWait : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* actorList; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>*>* itemList; // 0x78
		::miHoYo::HYG::Performance::CfgPerformanceNode* output; // 0x80
		::System::Int32 outputIndex; // 0x88
		::System::Boolean isAsync; // 0x8C
		::System::Boolean useCmdCfgId; // 0x8D
		::System::Byte _padding0[0x2];
		::System::UInt32 cmdCfgId; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_ONFROMJSON_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_CREATERUNTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___N__0_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_ONTOJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGEXECUTECMDWAIT___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}
	};
}
