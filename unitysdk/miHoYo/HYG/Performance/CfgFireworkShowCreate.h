#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/CfgPerformanceNode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Guid.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCC93740)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCC939B0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC93D40)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC93880)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCC935E0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xCC93AD0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC93D10)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_CREATERUNTIME_OFFSET UNITYSDK_OFFSET(0xCC93730)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_GETCHILDREN_OFFSET UNITYSDK_OFFSET(0xCC93990)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC935D0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_ONFROMJSON_OFFSET UNITYSDK_OFFSET(0xCC93AC0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_ONTOJSON_OFFSET UNITYSDK_OFFSET(0xCC93D30)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET UNITYSDK_OFFSET(0xCC935C0)
#define MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___N__0_OFFSET UNITYSDK_OFFSET(0xCC939A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CfgFireworkShowCreate_TypeDefinitionIndex = 15894;

	class CfgFireworkShowCreate : public ::miHoYo::HYG::Performance::CfgPerformanceNode
	{
	public:
		::miHoYo::HYG::Performance::CfgPerformanceNode* failOut; // 0x70
		::miHoYo::HYG::Performance::CfgPerformanceNode* successOut; // 0x78
		::System::Int32 successOutIndex; // 0x80
		::System::UInt32 fireworkConfigId; // 0x84
		::System::Int32 failOutIndex; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* BB578268137759BE, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_REBUILDCONNECTIONS_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_ONTOJSON_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* __iFixBaseProxy_CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_CREATERUNTIME_OFFSET))(this);
		}

		::miHoYo::HYG::Performance::RuntimePerformNode* CreateRuntime()
		{
			return ((::miHoYo::HYG::Performance::RuntimePerformNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_CREATERUNTIME_OFFSET))(this);
		}

		::System::Void OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_ONFROMJSON_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __iFixBaseProxy_GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_GETCHILDREN_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __n__0()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___N__0_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildren()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_GETCHILDREN_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnFromJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_ONFROMJSON_OFFSET))(this);
		}

		::System::Void RebuildConnections(::miHoYo::HYG::Performance::CfgPerformanceNode* B0A2F1512BAE17F9, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>* A5920909E726B509)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgPerformanceNode*, ::System::Collections::Generic::Dictionary_2<::System::Guid, ::miHoYo::HYG::Performance::CfgPerformanceNode*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_REBUILDCONNECTIONS_OFFSET))(this, B0A2F1512BAE17F9, A5920909E726B509);
		}

		::System::Void __iFixBaseProxy_OnToJson()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE___IFIXBASEPROXY_ONTOJSON_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CFGFIREWORKSHOWCREATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
